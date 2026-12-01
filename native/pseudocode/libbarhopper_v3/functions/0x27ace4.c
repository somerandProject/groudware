// rea decompile_all
// name: FUN_0027ace4
// address: 0x27ace4
// body: available
// range: 0x27ace4-0x27af4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27af4c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0027ace4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 ****ppppuVar4;
  undefined1 *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  undefined8 uVar14;
  int iVar15;
  undefined8 uVar16;
  int iVar17;
  undefined1 local_b0 [4];
  undefined8 local_ac [2];
  uint local_98;
  undefined1 auStack_94 [28];
  uint local_78 [2];
  undefined8 ****local_70 [3];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (param_1 == 0) {
    local_78[0] = 0;
    local_98 = 0;
    uVar11 = 0;
    uVar12 = 0;
    puVar13 = _DAT_00000010;
  }
  else {
    puVar13 = *(uint **)(param_1 + 0x10);
    uVar11 = *puVar13;
    local_78[0] = uVar11;
    if ((int)uVar11 < 6) {
      ppppuVar4 = local_70;
    }
    else {
      ppppuVar4 = (undefined8 ****)thunk_FUN_004855e0((ulong)uVar11 << 2);
      local_70[0] = ppppuVar4;
    }
    memcpy(ppppuVar4,puVar13 + 1,(long)(int)uVar11 << 2);
    uVar12 = *puVar13;
    local_98 = uVar12;
    if ((int)uVar12 < 6) {
      puVar5 = auStack_94 + 4;
    }
    else {
      puVar5 = (undefined1 *)thunk_FUN_004855e0((ulong)uVar12 << 2);
      auStack_94._4_8_ = puVar5;
    }
    memcpy(puVar5,puVar13 + 1,(long)(int)uVar12 << 2);
  }
  uVar1 = *puVar13;
  uVar2 = uVar1 - 2;
  local_b0[0] = (undefined1)uVar1;
  if (2 < (int)uVar1) {
    uVar6 = (ulong)uVar2;
    if (uVar2 < 8) {
      uVar7 = 0;
    }
    else {
      uVar16 = 0x300000002;
      uVar14 = 0x100000000;
      uVar7 = uVar6 & 0xfffffff8;
      puVar9 = (undefined8 *)&stack0xffffffffffffff64;
      uVar10 = uVar7;
      do {
        iVar15 = (int)((ulong)uVar14 >> 0x20);
        iVar17 = (int)((ulong)uVar16 >> 0x20);
        puVar9[-1] = uVar16;
        puVar9[-2] = uVar14;
        puVar9[1] = CONCAT44(iVar17 + 4,(int)uVar16 + 4);
        *puVar9 = CONCAT44(iVar15 + 4,(int)uVar14 + 4);
        uVar14 = CONCAT44(iVar15 + 8,(int)uVar14 + 8);
        uVar16 = CONCAT44(iVar17 + 8,(int)uVar16 + 8);
        uVar10 = uVar10 - 8;
        puVar9 = puVar9 + 4;
      } while (uVar10 != 0);
      if (uVar7 == uVar6) goto LAB_0027ae30;
    }
    do {
      *(int *)(((ulong)local_b0 | 4) + uVar7 * 4) = (int)uVar7;
      uVar7 = uVar7 + 1;
    } while (uVar6 != uVar7);
  }
LAB_0027ae30:
  iVar15 = uVar1 - 1;
  uVar6 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
  *(int *)(((ulong)local_b0 | 4) + uVar6) = iVar15;
  *(uint *)(((ulong)local_b0 | 4) + (long)iVar15 * 4) = uVar2;
  puVar5 = (undefined1 *)auStack_94._4_8_;
  if ((int)uVar12 < 6) {
    puVar5 = auStack_94 + 4;
  }
  lVar8 = (long)iVar15;
  if ((int)uVar11 < 6) {
    *(undefined4 *)((long)local_70 + lVar8 * 4) = *(undefined4 *)(puVar5 + uVar6);
  }
  else {
    *(undefined4 *)((long)local_70[0] + lVar8 * 4) = *(undefined4 *)(puVar5 + uVar6);
    uVar12 = local_98;
  }
  puVar5 = (undefined1 *)auStack_94._4_8_;
  if ((int)uVar12 < 6) {
    puVar5 = auStack_94 + 4;
  }
  ppppuVar4 = local_70[0];
  if ((int)local_78[0] < 6) {
    ppppuVar4 = local_70;
  }
  *(undefined4 *)((long)ppppuVar4 + (long)(int)uVar2 * 4) = *(undefined4 *)(puVar5 + lVar8 * 4);
  FUN_0027c8a0(local_b0,&local_98,param_2,local_78,param_4);
  if ((5 < (int)local_98) && ((undefined1 *)auStack_94._4_8_ != (undefined1 *)0x0)) {
    free((void *)auStack_94._4_8_);
  }
  if ((5 < (int)local_78[0]) && (local_70[0] != (undefined8 ****)0x0)) {
    free(local_70[0]);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

