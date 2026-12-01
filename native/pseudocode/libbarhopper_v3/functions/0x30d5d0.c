// rea decompile_all
// name: FUN_0030d5d0
// address: 0x30d5d0
// body: available
// range: 0x30d5d0-0x30d71b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0030d5d0(undefined4 param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined4 *__ptr;
  long lVar3;
  void *__src;
  size_t __n;
  int iVar4;
  long lVar5;
  long lVar6;
  double dVar7;
  
  __src = *(void **)(param_2 + 8);
  lVar5 = *(long *)(param_2 + 0x10);
  iVar4 = 0;
  if ((long)*(int *)(lVar5 + 4) != 0) {
    iVar4 = (int)(*(ulong *)(param_2 + 0x28) / (ulong)(long)*(int *)(lVar5 + 4));
  }
  __n = (size_t)iVar4;
  lVar1 = __n + 4;
  __ptr = (undefined4 *)thunk_FUN_004855e0(lVar1);
  if (param_3 == 0) {
    if (*(int *)(lVar5 + 4) < 1) goto LAB_0030d6e8;
  }
  else {
    if (*(int *)(lVar5 + 4) < 1) {
LAB_0030d6e8:
      dVar7 = 0.0;
      goto LAB_0030d6ec;
    }
    lVar5 = *(long *)(param_3 + 8);
    if (lVar5 != 0) {
      lVar6 = 0;
      dVar7 = 0.0;
      do {
        *__ptr = param_1;
        memcpy(__ptr + 1,__src,__n);
        lVar3 = FUN_002519dc(__ptr,lVar1);
        lVar2 = lVar6 * 4;
        lVar6 = lVar6 + 1;
        __src = (void *)((long)__src + __n);
        dVar7 = dVar7 + (double)lVar3 * (double)*(float *)(lVar5 + lVar2);
      } while (lVar6 < *(int *)(*(long *)(param_2 + 0x10) + 4));
      goto LAB_0030d6ec;
    }
  }
  iVar4 = 0;
  dVar7 = 0.0;
  do {
    *__ptr = param_1;
    memcpy(__ptr + 1,__src,__n);
    lVar5 = FUN_002519dc(__ptr,lVar1);
    iVar4 = iVar4 + 1;
    __src = (void *)((long)__src + __n);
    dVar7 = dVar7 + (double)lVar5;
  } while (iVar4 < *(int *)(*(long *)(param_2 + 0x10) + 4));
LAB_0030d6ec:
  free(__ptr);
  return 0.0 < dVar7;
}

