// rea decompile_all
// name: FUN_0023ff94
// address: 0x23ff94
// body: available
// range: 0x23ff94-0x240303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x240300 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023ff94(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined1 (*pauVar9) [16];
  uint *puVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  int iVar14;
  undefined1 auVar15 [16];
  byte local_168 [8];
  ulong local_160;
  undefined *puStack_158;
  undefined1 auStack_150 [24];
  undefined *local_138;
  undefined8 uStack_130;
  undefined *local_88;
  ulong uStack_80;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  iVar6 = *(int *)(param_1[2] + 8);
  if (iVar6 != 0) {
    iVar14 = *(int *)(param_1[2] + 0xc);
    if (iVar6 == 4) {
      if (((DAT_004adcb8 & 1) == 0) && (iVar6 = FUN_00488f74(&DAT_004adcb8), iVar6 != 0)) {
        FUN_002418b0();
        FUN_00241870(&DAT_004adcb0);
      }
      auVar15 = FUN_0045eff4();
      uVar11 = DAT_004adcb0;
      FUN_0045c6a4(DAT_004adcb0);
      FUN_00241888(DAT_004adcb0);
      pauVar9 = (undefined1 (*) [16])FUN_00240358();
      uVar8 = FUN_0023a140(auVar15._0_8_,auVar15._8_8_,*(undefined8 *)*pauVar9,
                           *(undefined8 *)(*pauVar9 + 8));
      if ((uVar8 & 1) != 0) {
        FUN_0045d7e0(uVar11);
        goto LAB_00240108;
      }
      auVar15 = FUN_00239e70(auVar15._0_8_,auVar15._8_8_,*(undefined8 *)(param_1[2] + 0x18),
                             *(undefined8 *)(param_1[2] + 0x20));
      *pauVar9 = auVar15;
      FUN_0045d7e0(uVar11);
    }
    else if (iVar6 == 3) {
      if (((DAT_004adca8 & 1) == 0) && (iVar6 = FUN_00488f74(&DAT_004adca8), iVar6 != 0)) {
        FUN_002418b0();
        FUN_00241870(&DAT_004adca0);
      }
      FUN_0045c6a4(DAT_004adca0);
      FUN_00241888(DAT_004adca0);
      puVar10 = (uint *)FUN_00240334();
      uVar2 = *puVar10;
      *puVar10 = uVar2 + 1;
      FUN_0045d7e0(DAT_004adca0);
      uVar3 = *(uint *)(param_1[2] + 0x14);
      uVar4 = 0;
      if (uVar3 != 0) {
        uVar4 = uVar2 / uVar3;
      }
      if (uVar2 != uVar4 * uVar3) goto LAB_00240108;
    }
    else if (iVar6 == 2) {
      if (((DAT_004adc98 & 1) == 0) && (iVar6 = FUN_00488f74(&DAT_004adc98), iVar6 != 0)) {
        puVar12 = (undefined8 *)FUN_002418b0();
        DAT_004adc90 = puVar12;
        puVar12[3] = 0;
        puVar12[2] = 0;
        puVar12[5] = 0;
        puVar12[4] = 0;
        puVar12[1] = 0;
        *puVar12 = 0;
        *(undefined4 *)(puVar12 + 5) = 0x3f800000;
        FUN_004890d0(&DAT_004adc98);
      }
      FUN_0045c6a4(DAT_004adc90);
      local_138 = (undefined *)param_1[1];
      local_88 = local_138;
      lVar7 = FUN_00240304(DAT_004adc90 + 1,&local_138,&local_88);
      FUN_0045d7e0(DAT_004adc90);
      if ((*(int *)(lVar7 + 0x20) < *(int *)(param_1[2] + 0x10)) ||
         (uVar8 = FUN_00452718(lVar7 + 0x18), (uVar8 & 1) == 0)) goto LAB_00240108;
      iVar14 = 0;
    }
    if (*(char *)(param_1[2] + 0x128) == '\0') {
      FUN_001aa058(auStack_150,&DAT_0013724d);
    }
    else {
      local_138 = &DAT_00133c78;
      uStack_130 = 1;
      FUN_00451c84(local_168);
      uStack_80 = (ulong)(local_168[0] >> 1);
      local_88 = (undefined *)((ulong)local_168 | 1);
      if ((local_168[0] & 1) != 0) {
        uStack_80 = local_160;
        local_88 = puStack_158;
      }
      FUN_00463bb4(auStack_150,&local_138,&local_88);
      FUN_001d1cc8();
    }
    if (*(int *)(param_1[2] + 8) == 2) {
      uVar13 = *(undefined4 *)(param_1[2] + 0x10);
    }
    else {
      uVar13 = 0xffffffff;
    }
    iVar6 = 2;
    if (iVar14 < 4) {
      iVar6 = iVar14;
    }
    iVar1 = 0;
    if (-1 < iVar14) {
      iVar1 = iVar6;
    }
    FUN_00450660(&local_138,"util/task/status_builder.cc",0x9e,iVar1);
    uVar11 = FUN_0024037c(&local_138,*param_1,param_1[1]);
    uVar11 = FUN_00450a1c(uVar11,0,1);
    uVar11 = FUN_00450a04(uVar11,uVar13);
    FUN_0023e148(&local_88,param_2);
    uVar11 = FUN_00450414(uVar11,&local_88);
    FUN_00450414(uVar11,auStack_150);
    FUN_00485e08(&local_88);
    FUN_00450840(&local_138);
    FUN_00485e08(auStack_150);
  }
LAB_00240108:
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

