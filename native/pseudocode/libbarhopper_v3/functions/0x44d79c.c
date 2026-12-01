// rea decompile_all
// name: FUN_0044d79c
// address: 0x44d79c
// body: available
// range: 0x44d79c-0x44d8cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044d79c(long *param_1,undefined8 *param_2,ulong param_3)

{
  byte bVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  undefined8 local_28;
  
  lVar2 = FUN_0048d344(&DAT_004a11e0);
  if (*(long *)(lVar2 + 8) == *param_1) {
    lVar2 = FUN_0048d344(&DAT_004a11e0);
    plVar4 = *(long **)(lVar2 + 0x10);
  }
  else {
    plVar4 = (long *)param_1[3];
    if ((plVar4 == (long *)0x0) ||
       (lVar5 = *plVar4, lVar2 = FUN_0048d344(&DAT_004a11e0), lVar5 != lVar2)) {
      return;
    }
  }
  bVar1 = *(byte *)(plVar4 + 8);
  uVar3 = 0x3b - LZCOUNT(param_3);
  if (uVar3 < bVar1) {
    lVar2 = plVar4[9];
    *param_2 = *(undefined8 *)(lVar2 + uVar3 * 8);
    *(undefined8 **)(lVar2 + uVar3 * 8) = param_2;
  }
  else {
    param_3 = param_3 >> 3;
    if (bVar1 == 0) {
      uVar3 = 0;
    }
    else {
      memmove(param_2,(void *)plVar4[9],(ulong)bVar1 << 3);
      uVar3 = (ulong)*(byte *)(plVar4 + 8);
    }
    local_28 = 0;
    thunk_FUN_0044d8d0(param_2 + uVar3,param_2 + param_3,&local_28);
    if (0x3f < param_3) {
      param_3 = 0x40;
    }
    plVar4[9] = (long)param_2;
    *(char *)(plVar4 + 8) = (char)param_3;
  }
  return;
}

