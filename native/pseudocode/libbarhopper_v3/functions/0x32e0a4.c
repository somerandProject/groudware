// rea decompile_all
// name: FUN_0032e0a4
// address: 0x32e0a4
// body: available
// range: 0x32e0a4-0x32e2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32e2c8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032e0a4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 ****ppppuVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  undefined8 ****ppppuVar5;
  undefined8 ****ppppuVar6;
  undefined8 uVar7;
  undefined8 ****__dest;
  ulong uVar8;
  long lVar9;
  int *piVar10;
  ulong uVar11;
  undefined8 ****ppppuVar12;
  ulong uVar13;
  uint *__src;
  long lVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined8 ***pppuVar23;
  undefined8 ****local_70 [3];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  uVar7 = FUN_003d90c8(param_2,param_3,0);
  param_1[1] = uVar7;
  uVar7 = FUN_003d90c8(param_2,param_3,1);
  param_1[2] = uVar7;
  if (((int *)*param_3 == (int *)0x0) || (*(int *)*param_3 != 3)) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_003d90c8(param_2,param_3,2);
  }
  *param_1 = uVar7;
  uVar7 = FUN_003d9224(param_2,param_3,0);
  lVar14 = param_1[2];
  param_1[3] = uVar7;
  uVar2 = **(undefined4 **)(param_1[1] + 0x10);
  *(undefined1 *)((long)param_1 + 0x24) = 2;
  *(undefined4 *)(param_1 + 4) = uVar2;
  if (lVar14 == 0) goto LAB_0032e29c;
  __src = *(uint **)(lVar14 + 0x10) + 1;
  uVar3 = **(uint **)(lVar14 + 0x10);
  if ((int)uVar3 < 6) {
    __dest = local_70;
    memcpy(__dest,__src,(long)(int)uVar3 << 2);
    if ((int)uVar3 < 1) goto LAB_0032e29c;
  }
  else {
    __dest = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar3 << 2);
    local_70[0] = __dest;
    memcpy(__dest,__src,(ulong)uVar3 << 2);
  }
  uVar8 = (ulong)uVar3;
  if (uVar3 < 8) {
    uVar11 = 0;
    iVar15 = 1;
LAB_0032e21c:
    lVar9 = uVar8 - uVar11;
    piVar10 = (int *)((long)__dest + uVar11 * 4);
    do {
      lVar9 = lVar9 + -1;
      iVar15 = *piVar10 * iVar15;
      piVar10 = piVar10 + 1;
    } while (lVar9 != 0);
  }
  else {
    uVar11 = uVar8 & 0xfffffff8;
    ppppuVar12 = __dest + 2;
    iVar15 = 1;
    iVar16 = 1;
    iVar17 = 1;
    iVar18 = 1;
    iVar19 = 1;
    iVar20 = 1;
    iVar21 = 1;
    iVar22 = 1;
    uVar13 = uVar11;
    do {
      ppppuVar1 = ppppuVar12 + -2;
      ppppuVar5 = ppppuVar12 + -1;
      ppppuVar6 = ppppuVar12 + 1;
      pppuVar23 = *ppppuVar12;
      uVar13 = uVar13 - 8;
      ppppuVar12 = ppppuVar12 + 4;
      iVar15 = (int)*ppppuVar1 * iVar15;
      iVar16 = (int)((ulong)*ppppuVar1 >> 0x20) * iVar16;
      iVar17 = (int)*ppppuVar5 * iVar17;
      iVar18 = (int)((ulong)*ppppuVar5 >> 0x20) * iVar18;
      iVar19 = (int)pppuVar23 * iVar19;
      iVar20 = (int)((ulong)pppuVar23 >> 0x20) * iVar20;
      iVar21 = (int)*ppppuVar6 * iVar21;
      iVar22 = (int)((ulong)*ppppuVar6 >> 0x20) * iVar22;
    } while (uVar13 != 0);
    iVar15 = iVar19 * iVar15 * iVar21 * iVar17 * iVar20 * iVar16 * iVar22 * iVar18;
    if (uVar11 != uVar8) goto LAB_0032e21c;
  }
  if ((5 < (int)uVar3) && (local_70[0] != (undefined8 ****)0x0)) {
    free(local_70[0]);
    lVar14 = param_1[2];
  }
  if ((((iVar15 == 8) && (*(int *)(lVar14 + 0x20) == 1)) &&
      (piVar10 = *(int **)(lVar14 + 8), *piVar10 == 0)) &&
     (((piVar10[1] == 0 && (piVar10[6] == 0)) && (piVar10[7] == 0)))) {
    *(undefined1 *)((long)param_1 + 0x24) = 1;
  }
LAB_0032e29c:
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

