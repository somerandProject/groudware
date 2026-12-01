// rea decompile_all
// name: FUN_003a89d0
// address: 0x3a89d0
// body: available
// range: 0x3a89d0-0x3a8b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003a89d0(long param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined8 uVar4;
  void *__s;
  size_t __n;
  uint *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long local_28;
  int *local_18;
  
  uVar4 = FUN_003d9114(param_1,param_2,0,&local_18);
  if (((int)uVar4 != 0) || (uVar4 = FUN_003d9270(param_1,param_2,0,&local_28), (int)uVar4 != 0)) {
    return uVar4;
  }
  puVar5 = *(uint **)(local_18 + 4);
  uVar1 = *puVar5;
  uVar6 = (ulong)uVar1;
  if ((int)uVar1 < 1) {
    lVar9 = 0x100000000;
    iVar2 = *local_18;
    goto joined_r0x003a8a50;
  }
  if (uVar1 == 1) {
    uVar8 = 0;
    lVar9 = 1;
LAB_003a8a90:
    puVar5 = puVar5 + uVar8;
    lVar7 = uVar6 - uVar8;
    do {
      puVar5 = puVar5 + 1;
      lVar7 = lVar7 + -1;
      lVar9 = lVar9 * (ulong)*puVar5;
    } while (lVar7 != 0);
  }
  else {
    uVar8 = uVar6 & 0xfffffffe;
    lVar7 = 1;
    lVar9 = 1;
    uVar10 = uVar8;
    puVar3 = puVar5;
    do {
      uVar10 = uVar10 - 2;
      lVar7 = lVar7 * (ulong)puVar3[1];
      lVar9 = lVar9 * (ulong)puVar3[2];
      puVar3 = puVar3 + 2;
    } while (uVar10 != 0);
    lVar9 = lVar9 * lVar7;
    if (uVar8 != uVar6) goto LAB_003a8a90;
  }
  lVar9 = lVar9 << 0x20;
  iVar2 = *local_18;
joined_r0x003a8a50:
  if ((iVar2 == 1) || (iVar2 == 2)) {
    __n = lVar9 >> 0x1e;
    if (local_28 == 0) {
      __s = (void *)0x0;
    }
    else {
      __s = *(void **)(local_28 + 8);
    }
  }
  else {
    if (iVar2 != 4) {
      (**(code **)(param_1 + 0x28))
                (param_1,"ZerosLike only currently supports int64, int32, and float32, got %d.");
      return 1;
    }
    if (local_28 == 0) {
      __s = (void *)0x0;
    }
    else {
      __s = *(void **)(local_28 + 8);
    }
    __n = lVar9 >> 0x1d;
  }
  memset(__s,0,__n);
  return 0;
}

