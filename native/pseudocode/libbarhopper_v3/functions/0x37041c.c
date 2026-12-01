// rea decompile_all
// name: FUN_0037041c
// address: 0x37041c
// body: available
// range: 0x37041c-0x3709d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3709cc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3709d0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037041c(char *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  int *piVar17;
  ulong uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  undefined1 auVar27 [16];
  int local_c8;
  int local_c4;
  int local_b4;
  int local_b0;
  int local_a0;
  int local_9c;
  undefined1 local_98 [16];
  int local_88;
  int local_80 [2];
  undefined8 uStack_78;
  int local_70 [2];
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  iVar3 = *param_2;
  if (5 < iVar3) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar6 = 5 - iVar3;
  local_88 = 5;
  if (0 < (int)uVar6) {
    uVar14 = (ulong)uVar6;
    if (uVar6 < 8) {
      uVar16 = 0;
    }
    else {
      uVar16 = uVar14 & 0xfffffff8;
      piVar17 = local_70;
      uVar18 = uVar16;
      do {
        piVar17[-2] = 1;
        piVar17[-1] = 1;
        piVar17[-4] = 1;
        piVar17[-3] = 1;
        piVar17[2] = 1;
        piVar17[3] = 1;
        piVar17[0] = 1;
        piVar17[1] = 1;
        uVar18 = uVar18 - 8;
        piVar17 = piVar17 + 8;
      } while (uVar18 != 0);
      if (uVar16 == uVar14) goto LAB_003704cc;
    }
    lVar15 = uVar14 - uVar16;
    piVar17 = local_80 + uVar16;
    do {
      lVar15 = lVar15 + -1;
      *piVar17 = 1;
      piVar17 = piVar17 + 1;
    } while (lVar15 != 0);
  }
LAB_003704cc:
  memcpy(local_80 + (int)uVar6,param_2 + 2,(long)iVar3 << 2);
  iVar3 = local_88;
  auVar8._8_8_ = local_98._8_8_;
  auVar8._0_8_ = local_98._0_8_;
  auVar27._8_8_ = local_98._8_8_;
  auVar27._0_8_ = local_98._0_8_;
  cVar1 = *param_1;
  lVar12 = (long)cVar1;
  cVar2 = param_1[0x18];
  lVar15 = (long)cVar2;
  piVar17 = (int *)CONCAT44(local_80[1],local_80[0]);
  if (local_88 < 6) {
    if ('\x04' < cVar1) {
      iVar19 = *(int *)(param_1 + lVar12 * 4 + -0x10);
      if ('\x04' < cVar2) goto LAB_00370530;
LAB_003706f8:
      local_c4 = local_80[0];
      if ('\x03' < cVar1) goto LAB_00370550;
LAB_00370708:
      local_c8 = 0;
      if (cVar2 < '\x04') goto LAB_00370750;
LAB_00370714:
      if (*(int *)(param_1 + lVar15 * 4 + 0xc) == -1) goto LAB_00370750;
      local_b4 = *(int *)(param_1 + lVar15 * 4 + 0xc) + local_c8;
      if (cVar1 < '\x03') goto LAB_00370760;
LAB_00370738:
      local_b0 = *(int *)(param_1 + lVar12 * 4 + -8);
      if (cVar2 < '\x03') goto LAB_003707a8;
LAB_0037076c:
      if (*(int *)(param_1 + lVar15 * 4 + 0x10) == -1) goto LAB_003707a8;
      local_9c = *(int *)(param_1 + lVar15 * 4 + 0x10) + local_b0;
      if ('\x01' < cVar1) goto LAB_00370790;
LAB_003707b8:
      local_a0 = 0;
      if (cVar2 < '\x02') goto LAB_003707f4;
LAB_003707c4:
      if (*(int *)(param_1 + lVar15 * 4 + 0x14) == -1) goto LAB_003707f4;
      iVar20 = *(int *)(param_1 + lVar15 * 4 + 0x14) + local_a0;
      if (cVar1 < '\x01') goto LAB_003707e4;
LAB_00370800:
      iVar11 = *(int *)(param_1 + lVar12 * 4);
      if (cVar2 < '\x01') goto LAB_00370830;
LAB_0037080c:
      iVar10 = *(int *)(param_1 + lVar15 * 4 + 0x18);
      if (iVar10 == -1) goto LAB_00370830;
      goto LAB_0037081c;
    }
    iVar19 = 0;
    if (cVar2 < '\x05') goto LAB_003706f8;
LAB_00370530:
    local_c4 = local_80[0];
    if (*(int *)(param_1 + lVar15 * 4 + 8) != -1) {
      local_c4 = *(int *)(param_1 + lVar15 * 4 + 8) + iVar19;
    }
    if (cVar1 < '\x04') goto LAB_00370708;
LAB_00370550:
    local_c8 = *(int *)(param_1 + lVar12 * 4 + -0xc);
    if ('\x03' < cVar2) goto LAB_00370714;
LAB_00370750:
    local_b4 = local_80[1];
    if ('\x02' < cVar1) goto LAB_00370738;
LAB_00370760:
    local_b0 = 0;
    if ('\x02' < cVar2) goto LAB_0037076c;
LAB_003707a8:
    local_9c = (int)uStack_78;
    if (cVar1 < '\x02') goto LAB_003707b8;
LAB_00370790:
    local_a0 = *(int *)(param_1 + lVar12 * 4 + -4);
    if ('\x01' < cVar2) goto LAB_003707c4;
LAB_003707f4:
    iVar20 = uStack_78._4_4_;
    if ('\0' < cVar1) goto LAB_00370800;
LAB_003707e4:
    iVar11 = 0;
    if ('\0' < cVar2) goto LAB_0037080c;
LAB_00370830:
    iVar10 = local_70[0];
    if (local_c4 <= iVar19) goto LAB_00370980;
  }
  else {
    if (cVar1 < '\x05') {
      iVar19 = 0;
      if (cVar2 < '\x05') goto LAB_003705b0;
LAB_00370578:
      if (*(int *)(param_1 + lVar15 * 4 + 8) == -1) goto LAB_003705b0;
      local_c4 = *(int *)(param_1 + lVar15 * 4 + 8) + iVar19;
      if ('\x03' < cVar1) goto LAB_00370598;
LAB_003705c0:
      local_c8 = 0;
      if (cVar2 < '\x04') goto LAB_00370608;
LAB_003705cc:
      if (*(int *)(param_1 + lVar15 * 4 + 0xc) == -1) goto LAB_00370608;
      local_b4 = *(int *)(param_1 + lVar15 * 4 + 0xc) + local_c8;
      if (cVar1 < '\x03') goto LAB_00370618;
LAB_003705f0:
      local_b0 = *(int *)(param_1 + lVar12 * 4 + -8);
      if (cVar2 < '\x03') goto LAB_00370660;
LAB_00370624:
      if (*(int *)(param_1 + lVar15 * 4 + 0x10) == -1) goto LAB_00370660;
      local_9c = *(int *)(param_1 + lVar15 * 4 + 0x10) + local_b0;
      if (cVar1 < '\x02') goto LAB_00370670;
LAB_00370648:
      local_a0 = *(int *)(param_1 + lVar12 * 4 + -4);
      if (cVar2 < '\x02') goto LAB_003706ac;
LAB_0037067c:
      if (*(int *)(param_1 + lVar15 * 4 + 0x14) == -1) goto LAB_003706ac;
      iVar20 = *(int *)(param_1 + lVar15 * 4 + 0x14) + local_a0;
      if ('\0' < cVar1) goto LAB_003706b8;
LAB_0037069c:
      iVar11 = 0;
    }
    else {
      iVar19 = *(int *)(param_1 + lVar12 * 4 + -0x10);
      if ('\x04' < cVar2) goto LAB_00370578;
LAB_003705b0:
      local_c4 = *piVar17;
      if (cVar1 < '\x04') goto LAB_003705c0;
LAB_00370598:
      local_c8 = *(int *)(param_1 + lVar12 * 4 + -0xc);
      if ('\x03' < cVar2) goto LAB_003705cc;
LAB_00370608:
      local_b4 = piVar17[1];
      if ('\x02' < cVar1) goto LAB_003705f0;
LAB_00370618:
      local_b0 = 0;
      if ('\x02' < cVar2) goto LAB_00370624;
LAB_00370660:
      local_9c = piVar17[2];
      if ('\x01' < cVar1) goto LAB_00370648;
LAB_00370670:
      local_a0 = 0;
      if ('\x01' < cVar2) goto LAB_0037067c;
LAB_003706ac:
      iVar20 = piVar17[3];
      if (cVar1 < '\x01') goto LAB_0037069c;
LAB_003706b8:
      iVar11 = *(int *)(param_1 + lVar12 * 4);
    }
    if ((cVar2 < '\x01') || (iVar10 = *(int *)(param_1 + lVar15 * 4 + 0x18), iVar10 == -1)) {
      iVar10 = piVar17[4];
      local_98 = auVar27;
      if (local_c4 <= iVar19) goto LAB_00370980;
    }
    else {
LAB_0037081c:
      iVar10 = iVar10 + iVar11;
      local_98 = auVar8;
      if (local_c4 <= iVar19) goto LAB_00370980;
    }
  }
  iVar5 = (int)uStack_78 * uStack_78._4_4_ * local_70[0];
  iVar4 = iVar11 + local_70[0] *
                   (local_a0 +
                   uStack_78._4_4_ * (local_b0 + (int)uStack_78 * (local_c8 + iVar19 * local_80[1]))
                   );
  iVar9 = local_c8;
  local_98 = auVar8;
  iVar13 = iVar4;
  do {
    for (; iVar9 < local_b4; iVar9 = iVar9 + 1) {
      if ((local_b0 < local_9c) && (local_a0 < iVar20)) {
        iVar22 = iVar4;
        iVar23 = local_b0;
        do {
          iVar26 = local_a0;
          iVar25 = iVar22;
          if (0 < iVar10 - iVar11) {
            do {
              iVar21 = iVar25;
              iVar24 = iVar10 - iVar11;
              do {
                auVar27 = FUN_004431a8(*param_4,iVar21);
                local_98 = auVar27;
                FUN_00442efc(param_4 + 2,local_98);
                iVar24 = iVar24 + -1;
                iVar21 = iVar21 + 1;
              } while (iVar24 != 0);
              iVar26 = iVar26 + 1;
              iVar25 = iVar25 + local_70[0];
            } while (iVar26 < iVar20);
          }
          iVar23 = iVar23 + 1;
          iVar22 = iVar22 + uStack_78._4_4_ * local_70[0];
        } while (iVar23 < local_9c);
      }
      iVar4 = iVar4 + iVar5;
    }
    iVar19 = iVar19 + 1;
    iVar4 = iVar13 + iVar5 * local_80[1];
    iVar9 = local_c8;
    iVar13 = iVar4;
  } while (iVar19 < local_c4);
LAB_00370980:
  if ((piVar17 != (int *)0x0) && (5 < iVar3)) {
    free(piVar17);
  }
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

