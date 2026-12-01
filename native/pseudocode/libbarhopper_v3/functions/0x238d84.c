// rea decompile_all
// name: FUN_00238d84
// address: 0x238d84
// body: available
// range: 0x238d84-0x23907b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x239078 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00238d84(undefined8 *param_1,undefined8 *param_2,long param_3,int param_4,
                 undefined8 param_5)

{
  undefined **ppuVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  char *pcVar7;
  long extraout_x8;
  long extraout_x8_00;
  long lVar8;
  undefined **extraout_x9;
  undefined **extraout_x9_00;
  undefined **ppuVar9;
  long extraout_x10;
  long extraout_x10_00;
  long *plVar10;
  byte *pbVar11;
  uint local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined1 auStack_100 [24];
  undefined1 auStack_e8 [24];
  undefined **local_d0 [3];
  undefined **local_b8 [3];
  undefined1 auStack_a0 [32];
  undefined8 *local_80;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  *param_1 = 0;
  if (param_4 == 0) {
    FUN_00239984(&PTR_PTR_004a0ef0);
    plVar10 = (long *)(extraout_x10_00 + 0x40);
    lVar8 = extraout_x8_00;
    ppuVar9 = extraout_x9_00;
  }
  else {
    FUN_00239984(&PTR_PTR_004a0ef0);
    plVar10 = (long *)(extraout_x10 + 0x48);
    lVar8 = extraout_x8;
    ppuVar9 = extraout_x9;
  }
  if (*plVar10 != 0) {
    lVar8 = *plVar10;
  }
  uVar2 = *(uint *)(lVar8 + 0x18);
  if (uVar2 < 2) goto LAB_00239048;
  local_b8[0] = &PTR_PTR_004a0f48;
  ppuVar1 = &PTR_PTR_004a0f48;
  if (ppuVar9 != (undefined **)0x0) {
    ppuVar1 = ppuVar9;
  }
  if (*(int *)(ppuVar1 + 0xe) == 0) goto LAB_00239048;
  uVar3 = *(undefined4 *)(lVar8 + 0x1c);
  local_b8[0] = &PTR_PTR_004a0ff8;
  ppuVar9 = &PTR_PTR_004a0ff8;
  if (*(undefined ***)(param_3 + 0x20) != (undefined **)0x0) {
    ppuVar9 = *(undefined ***)(param_3 + 0x20);
  }
  FUN_001e2718(local_b8,(ulong)ppuVar9[3] & 0xfffffffffffffff8,&DAT_0012fffa);
  ppuVar9 = &PTR_PTR_004a0ff8;
  if (*(undefined ***)(param_3 + 0x20) != (undefined **)0x0) {
    ppuVar9 = *(undefined ***)(param_3 + 0x20);
  }
  local_d0[0] = &PTR_PTR_004a10c0;
  ppuVar1 = &PTR_PTR_004a10c0;
  if ((undefined **)ppuVar9[4] != (undefined **)0x0) {
    ppuVar1 = (undefined **)ppuVar9[4];
  }
  FUN_001e0b1c(auStack_e8,local_b8,(ulong)ppuVar1[4] & 0xfffffffffffffff8);
  FUN_00485e08(local_b8);
  ppuVar9 = &PTR_PTR_004a0f48;
  if (*(undefined ***)(param_3 + 0x18) != (undefined **)0x0) {
    ppuVar9 = *(undefined ***)(param_3 + 0x18);
  }
  iVar4 = *(int *)(ppuVar9 + 0xe);
  if (iVar4 == 1) {
    local_b8[0] = &PTR_PTR_004a10f0;
    ppuVar1 = &PTR_PTR_004a10f0;
    if ((undefined **)ppuVar9[3] != (undefined **)0x0) {
      ppuVar1 = (undefined **)ppuVar9[3];
    }
    pbVar11 = (byte *)((ulong)ppuVar1[3] & 0xfffffffffffffff8);
    FUN_001aa058(local_b8,"NNAPI:");
    if ((*pbVar11 & 1) == 0) {
      if (*pbVar11 >> 1 != 0) goto LAB_00238ef0;
LAB_00238f20:
      FUN_001aa058(local_d0,"unspecified");
    }
    else {
      if (*(long *)(pbVar11 + 8) == 0) goto LAB_00238f20;
LAB_00238ef0:
      FUN_00485d68(local_d0,pbVar11);
    }
    FUN_001e0b1c(auStack_100,local_b8,local_d0);
    FUN_00485e08(local_d0);
    FUN_00485e08(local_b8);
  }
  else {
    if (iVar4 == 3) {
      pcVar7 = "Hexagon";
    }
    else if (iVar4 == 2) {
      pcVar7 = "GPU";
    }
    else {
      pcVar7 = "CPU";
    }
    local_b8[0] = &PTR_PTR_004a0f48;
    FUN_001aa058(auStack_100,pcVar7);
  }
  *param_1 = param_2;
  uStack_140 = *(undefined4 *)(lVar8 + 0x20);
  local_148 = uVar2;
  uStack_144 = uVar3;
  iStack_13c = param_4;
  FUN_00485d68(&local_138,auStack_e8);
  FUN_00485d68(&local_120,auStack_100);
  local_80 = (undefined8 *)0x0;
  local_108 = param_5;
  puVar6 = (undefined8 *)FUN_0023920c();
  *puVar6 = &PTR_FUN_00494fc0;
  puVar6[2] = CONCAT44(iStack_13c,uStack_140);
  puVar6[1] = CONCAT44(uStack_144,local_148);
  puVar6[4] = uStack_130;
  puVar6[3] = local_138;
  puVar6[5] = local_128;
  FUN_001aa10c(&local_138);
  puVar6[8] = local_110;
  puVar6[7] = uStack_118;
  puVar6[6] = local_120;
  FUN_001aa10c(&local_120);
  puVar6[9] = local_108;
  local_80 = puVar6;
  (**(code **)*param_2)(param_2,uVar3,auStack_a0);
  FUN_001bf964(auStack_a0);
  FUN_0023907c(&local_148);
  FUN_00485e08(auStack_100);
  FUN_00485e08(auStack_e8);
LAB_00239048:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

