// rea decompile_all
// name: FUN_00241ccc
// address: 0x241ccc
// body: available
// range: 0x241ccc-0x24362b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_00241ccc(ulong param_1,long param_2,uint param_3,long *param_4,uint param_5,
                 undefined8 *param_6,undefined8 param_7)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 extraout_x1;
  undefined8 uVar12;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  uint extraout_w8;
  int extraout_w8_00;
  int extraout_w8_01;
  uint extraout_w8_02;
  uint uVar13;
  int extraout_w8_03;
  int extraout_w8_04;
  int extraout_w8_05;
  uint extraout_w8_06;
  int extraout_w8_07;
  int extraout_w8_08;
  int extraout_w8_09;
  undefined4 extraout_w8_10;
  int extraout_w8_11;
  int extraout_w8_12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long extraout_x8_07;
  long extraout_x8_08;
  undefined4 *puVar14;
  long extraout_x8_09;
  long extraout_x8_10;
  int *extraout_x8_11;
  long extraout_x8_12;
  long extraout_x8_13;
  long extraout_x8_14;
  int *extraout_x8_15;
  long extraout_x8_16;
  uint *extraout_x8_17;
  int *extraout_x8_18;
  long extraout_x8_19;
  int *extraout_x8_20;
  int *extraout_x8_21;
  long extraout_x8_22;
  long extraout_x8_23;
  long extraout_x8_24;
  long extraout_x8_25;
  long extraout_x8_26;
  long extraout_x8_27;
  long extraout_x8_28;
  long extraout_x8_29;
  long extraout_x8_30;
  long extraout_x8_31;
  long extraout_x8_32;
  long extraout_x8_33;
  undefined8 *puVar15;
  long extraout_x8_34;
  long *plVar16;
  long extraout_x8_35;
  long extraout_x8_36;
  long extraout_x8_37;
  int *extraout_x8_38;
  long lVar17;
  int *piVar18;
  int *extraout_x8_39;
  long extraout_x8_40;
  long extraout_x8_41;
  int *extraout_x8_42;
  long extraout_x8_43;
  long extraout_x8_44;
  long extraout_x8_45;
  long extraout_x8_46;
  long extraout_x8_47;
  int extraout_w9;
  int extraout_w9_00;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x9_01;
  long extraout_x9_02;
  long extraout_x9_03;
  long extraout_x9_04;
  long extraout_x9_05;
  long extraout_x9_06;
  long extraout_x9_07;
  long extraout_x9_08;
  long extraout_x9_09;
  long extraout_x9_10;
  long extraout_x9_11;
  long extraout_x9_12;
  long extraout_x9_13;
  long extraout_x9_14;
  long extraout_x9_15;
  long extraout_x9_16;
  long extraout_x9_17;
  long extraout_x9_18;
  long extraout_x9_19;
  long extraout_x9_20;
  long extraout_x9_21;
  int *extraout_x9_22;
  long extraout_x9_23;
  long extraout_x9_24;
  long extraout_x9_25;
  long extraout_x9_26;
  long extraout_x9_27;
  long extraout_x9_28;
  long extraout_x9_29;
  long extraout_x9_30;
  long extraout_x9_31;
  long extraout_x9_32;
  long extraout_x10;
  long extraout_x10_00;
  long extraout_x10_01;
  long extraout_x10_02;
  long extraout_x10_03;
  long extraout_x10_04;
  long extraout_x10_05;
  long extraout_x10_06;
  long extraout_x10_07;
  long extraout_x10_08;
  long extraout_x10_09;
  long extraout_x10_10;
  long extraout_x10_11;
  long extraout_x10_12;
  long extraout_x10_13;
  long extraout_x10_14;
  int *piVar19;
  long extraout_x10_15;
  long extraout_x10_16;
  long extraout_x10_17;
  long extraout_x10_18;
  int *extraout_x11;
  long extraout_x11_00;
  long extraout_x11_01;
  long extraout_x11_02;
  long extraout_x11_03;
  long extraout_x12;
  uint *puVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  char local_60 [8];
  undefined8 local_58;
  
  uVar21 = (ulong)param_3;
  local_60[0] = '\x01';
  uVar10 = param_1;
  local_58 = param_7;
  if ((param_6 != (undefined8 *)0x0) &&
     (uVar10 = (*(code *)*param_6)(param_1,param_2,param_4), (uVar10 & 1) != 0)) {
    return true;
  }
  uVar9 = *(uint *)(param_2 + 0x28);
  bVar3 = 0x7d < uVar9;
  cVar4 = SBORROW4(uVar9,0x7e);
  cVar6 = (int)(uVar9 - 0x7e) < 0;
  uVar7 = uVar9 == 0x7e;
  if (0x7e < uVar9) goto switchD_00241d4c_caseD_1d;
  uVar13 = *(uint *)(param_2 + 0x38);
  switch(uVar9) {
  case 0:
switchD_00241d4c_caseD_0:
    cVar4 = SBORROW4(uVar13,3);
    cVar6 = (int)(uVar13 - 3) < 0;
    if (2 < (int)uVar13) {
LAB_0024241c:
      local_60[0] = '\0';
    }
    goto LAB_00242420;
  case 1:
    if (2 < (int)uVar13) {
      local_60[0] = '\0';
    }
    FUN_0024df14(*param_4);
    puVar20 = (uint *)(extraout_x9_04 + extraout_x8_09 * extraout_x10_03);
    uVar9 = *puVar20;
    if ((9 < uVar9) || ((1 << (ulong)(uVar9 & 0x1f) & 0x20aU) == 0)) {
      local_60[0] = '\0';
      uVar9 = *puVar20;
    }
    if (((uVar9 == 9 || uVar9 == 3) && ((param_5 & 1) == 0)) &&
       (0x100 < *(int *)(param_4[5] + 0x10) * *(int *)(param_4[5] + 0xc)))
    goto switchD_00241d4c_caseD_1d;
    break;
  case 2:
    if (2 < (int)uVar13) {
      local_60[0] = '\0';
    }
    if (*(int *)(param_4[5] + 4) != 0) {
      local_60[0] = '\0';
    }
    lVar17 = *(long *)(param_1 + 0x10);
    FUN_0024df14(*param_4);
    if (4 < **(int **)(lVar17 + extraout_x8_10 * extraout_x9_05 + 0x10)) {
      local_60[0] = '\0';
    }
    FUN_0024d9dc(0x10000000a,*(undefined4 *)(lVar17 + extraout_x8_10 * 0x70),&local_80);
    if ((int)param_3 < 0x1d && *(int *)(lVar17 + extraout_x8_10 * 0x70) == 3) {
      FUN_0024db0c();
      lVar17 = 2;
      lVar22 = extraout_x9_06 + extraout_x8_11[1] * extraout_x10_04;
      do {
        if ((long)*extraout_x8_11 <= lVar17 + -1) goto LAB_002435f8;
        piVar18 = extraout_x8_11 + lVar17;
        lVar17 = lVar17 + 1;
        lVar23 = extraout_x9_06 + *piVar18 * extraout_x10_04;
      } while (*(float *)(lVar23 + 0x18) == *(float *)(lVar22 + 0x18) &&
               *(int *)(lVar23 + 0x1c) == *(int *)(lVar22 + 0x1c));
      goto switchD_00241d4c_caseD_1d;
    }
    break;
  case 3:
    if (5 < (int)uVar13) {
      local_60[0] = '\0';
    }
    if ((int)param_3 < 0x1d) {
      uVar10 = FUN_0024db48(uVar10,3);
      if ((uVar10 & 1) != 0) {
        local_60[0] = '\0';
      }
      FUN_0024dbb8();
      lVar22 = *param_4;
      lVar17 = *(long *)(param_1 + 0x10);
      if ((*(int *)(lVar17 + (long)*(int *)(lVar22 + 8) * 0x70 + 0x50) == 1) &&
         (1 < *(int *)**(undefined8 **)(lVar17 + (long)*(int *)(lVar22 + 8) * 0x70 + 0x58))) {
        local_60[0] = '\0';
      }
    }
    else {
      lVar17 = *(long *)(param_1 + 0x10);
      lVar22 = *param_4;
    }
    if ((int)param_3 < 0x1d && *(int *)(lVar17 + (long)*(int *)(lVar22 + 4) * 0x70) == 3) {
      FUN_0024dbc8();
    }
    if (*(int *)*param_4 != 3) {
      local_60[0] = '\0';
    }
    if (*(int *)(param_4[5] + 0x10) == 1) {
      if (0x1c < (int)param_3 || *(int *)(param_4[5] + 0x14) == 1) break;
    }
    else {
LAB_002431e8:
      if (0x1c < (int)param_3) break;
    }
    goto switchD_00241d4c_caseD_1d;
  case 4:
    if (3 < (int)uVar13) {
      local_60[0] = '\0';
    }
    if ((int)param_3 < 0x1d) {
      FUN_0024dbb8();
      FUN_0024dd78();
      if (extraout_w8_01 == 3) {
        FUN_0024dbc8();
      }
      if (*(int *)(param_4[5] + 0x14) == 1) {
        uVar9 = *(uint *)(param_4[5] + 0x18);
        goto LAB_00241d78;
      }
      goto switchD_00241d4c_caseD_1d;
    }
    break;
  case 5:
    goto switchD_00241d4c_caseD_5;
  case 6:
    if (((0x1d < (int)param_3) &&
        (bVar3 = *(int *)(*(long *)(param_1 + 0x10) + (long)*(int *)(*param_4 + 4) * 0x70) == 10,
        bVar3)) && (FUN_0024dddc(), uVar13 = extraout_w8_02, !bVar3)) {
      return true;
    }
    if (1 < uVar13 - 1) {
      local_60[0] = '\0';
    }
    puVar20 = (uint *)(*(long *)(param_1 + 0x10) + (long)*(int *)(*param_4 + 4) * 0x70);
    uVar10 = CONCAT44(0,*puVar20);
    if ((int)param_3 < 0x1d) {
      auVar24._8_8_ = &local_80;
      auVar24._0_8_ = uVar10;
      local_80 = CONCAT44(local_80._4_4_,3);
      goto LAB_00241ed8;
    }
    FUN_0024d9e8(0x900000003,uVar10);
    if (((param_3 != 0x1d) || (*puVar20 != 9)) ||
       (FUN_0024dff8(), *(int *)(extraout_x8_45 + 0x1c) == 0)) break;
    goto switchD_00241d4c_caseD_1d;
  case 7:
    if (1 < (int)uVar13) {
      local_60[0] = '\0';
    }
    FUN_0024db0c();
    lVar17 = (long)*(int *)(extraout_x8_12 + 8);
    lVar22 = extraout_x9_07;
    lVar23 = extraout_x10_05;
    goto LAB_00241d70;
  case 8:
  case 0xd:
    if (1 < (int)uVar13) goto switchD_00241d4c_caseD_1d;
    break;
  case 9:
    if (5 < (int)uVar13) {
      local_60[0] = '\0';
    }
    uVar11 = FUN_0024df20(param_4[1]);
    if (extraout_w9 == 7) {
      local_60[0] = '\0';
    }
    lVar17 = extraout_x8_13;
    if ((int)param_3 < 0x1d) {
      uVar10 = FUN_0024db48(uVar11,9);
      if ((uVar10 & 1) != 0) {
        local_60[0] = '\0';
      }
      FUN_0024dbb8();
      lVar17 = *(long *)(param_1 + 0x10);
    }
    if ((int)param_3 < 0x1d && *(int *)(lVar17 + (long)*(int *)(*param_4 + 4) * 0x70) == 3) {
      FUN_0024dbc8();
    }
    if ((int)param_3 < 0x1e) {
      cVar6 = *(char *)(param_4[5] + 8);
joined_r0x00242df0:
      if (cVar6 != '\0') goto switchD_00241d4c_caseD_1d;
    }
    break;
  case 10:
    if (1 < (int)uVar13) {
      local_60[0] = '\0';
    }
    lVar17 = param_4[1];
    goto LAB_00241d64;
  case 0xb:
    if (2 < (int)uVar13) {
      local_60[0] = '\0';
    }
    if ((int)param_3 < 0x1d) {
      FUN_0024dfac();
      if (*(int *)(extraout_x9_08 + extraout_x10_06) != 1) {
        local_60[0] = '\0';
      }
      FUN_0024e140();
      FUN_0024dcf8();
      if (extraout_w8_03 != 4) {
        local_60[0] = '\0';
      }
    }
    goto LAB_00243558;
  case 0xc:
    bVar3 = uVar13 == 2;
    if (1 < (int)uVar13) {
      local_60[0] = '\0';
    }
    FUN_0024dcb8();
    if (!bVar3) {
      local_60[0] = '\0';
    }
    if (0x1c < (int)param_3) break;
    iVar8 = *(int *)(param_4[5] + 0x14);
    goto joined_r0x002423bc;
  case 0xe:
  case 0x11:
  case 0x13:
  case 0x14:
  case 0x15:
    bVar3 = 2 < uVar13;
    uVar7 = uVar13 == 3;
    if (2 < (int)uVar13) {
      local_60[0] = '\0';
    }
  case 0x75:
switchD_00241d4c_caseD_75:
    FUN_0024dc98();
    if (bVar3 && !(bool)uVar7) goto switchD_00241d4c_caseD_1d;
    uVar9 = 1 << (ulong)(extraout_w8 & 0x1f);
    goto LAB_00241de4;
  case 0xf:
    if (1 < (int)uVar13) {
      local_60[0] = '\0';
    }
    if (*(int *)param_4[5] == 1) {
      if ((int)param_3 < 0x1d) {
        local_60[0] = '\0';
      }
      piVar18 = (int *)*param_4;
      goto LAB_00242f58;
    }
    break;
  case 0x10:
    if ((int)uVar13 < 4) {
      param_5 = 1;
    }
    else {
      uVar10 = FUN_0024dbac();
    }
    if ((int)param_3 < 0x1c) {
      uVar10 = FUN_0024dbac();
LAB_002433cc:
      uVar10 = FUN_0024db48(uVar10,0x10);
      if ((uVar10 & 1) != 0) {
        FUN_0024dbac();
      }
    }
    else if (param_3 == 0x1c) goto LAB_002433cc;
    piVar18 = (int *)*param_4;
    iVar8 = *piVar18;
    lVar17 = 8;
    if (iVar8 != 5) {
      lVar17 = 0x10;
    }
    lVar22 = *(long *)(param_1 + 0x10);
    uVar9 = *(uint *)(lVar22 + (long)*(int *)((long)piVar18 + lVar17 + 4) * 0x70);
    if (iVar8 == 5) {
      if (uVar9 != 3) {
        FUN_0024dbac();
        piVar18 = extraout_x8_42;
        lVar22 = extraout_x9_26;
      }
      lVar17 = lVar22 + (long)piVar18[1] * 0x70;
      if ((*(float *)(lVar17 + 0x18) != 0.0078125) || (*(int *)(lVar17 + 0x1c) != 0x80)) {
        FUN_0024dbac();
        lVar22 = extraout_x9_27;
      }
      lVar17 = param_4[1];
      lVar23 = lVar22 + (long)*(int *)(lVar17 + 4) * 0x70;
      if ((*(float *)(lVar23 + 0x18) != 0.0078125) || (*(int *)(lVar23 + 0x1c) != 0x80)) {
        FUN_0024dbac();
        lVar22 = extraout_x9_28;
        lVar17 = extraout_x10_17;
      }
      lVar22 = lVar22 + (long)*(int *)(lVar17 + 8) * 0x70;
      uVar7 = *(float *)(lVar22 + 0x18) == 0.00048828125;
      if ((!(bool)uVar7) && (*(int *)(lVar22 + 0x1c) != 0)) {
        FUN_0024dbac();
      }
      FUN_0024dec0();
      lVar17 = extraout_x8_43;
      lVar22 = extraout_x9_29;
      if (!(bool)uVar7) {
        FUN_0024dbac();
        lVar17 = extraout_x8_44;
        lVar22 = extraout_x9_30;
      }
      FUN_0024dbf4(lVar22 + (long)*(int *)(lVar17 + 0x10) * 0x70);
      if (!(bool)uVar7) {
        FUN_0024dbac();
      }
      bVar3 = param_5 == 0;
      goto LAB_00243600;
    }
    if ((int)param_3 < 0x1d && iVar8 == 0x18) {
      local_60[0] = '\0';
LAB_00243624:
      uVar9 = uVar9 & 0xfffffffd;
      goto LAB_00241d78;
    }
    if ((int)param_3 < 0x1e) goto LAB_00243624;
    if (9 < uVar9) goto switchD_00241d4c_caseD_1d;
    uVar9 = 1 << (ulong)(uVar9 & 0x1f);
    goto LAB_00241de4;
  case 0x12:
    if ((param_5 & 1) == 0) goto switchD_00241d4c_caseD_0;
    cVar4 = SBORROW4(uVar13,4);
    cVar6 = (int)(uVar13 - 4) < 0;
    if (3 < (int)uVar13) goto LAB_0024241c;
LAB_00242420:
    FUN_0024df94();
    puVar20 = (uint *)(extraout_x9_09 + extraout_x8_14 * extraout_x10_07);
    uVar9 = *puVar20;
    if (cVar6 != cVar4) {
      if (uVar9 < 10) {
        uVar9 = 1 << (ulong)(uVar9 & 0x1f);
LAB_00241de4:
        uVar9 = uVar9 & 0x20a;
joined_r0x00243160:
        if (uVar9 != 0) break;
      }
      goto switchD_00241d4c_caseD_1d;
    }
    uVar9 = uVar9 - 1;
    if ((uVar9 < 9) && ((0x107U >> (ulong)(uVar9 & 0x1f) & 1) != 0)) {
      puVar20 = (uint *)(&DAT_001460dc + (long)(int)uVar9 * 4);
    }
    else {
      local_60[0] = '\0';
    }
    if (*puVar20 == 2) {
LAB_00243558:
      iVar8 = *(int *)param_4[5];
joined_r0x002423bc:
      if (iVar8 != 0) goto switchD_00241d4c_caseD_1d;
    }
    break;
  case 0x16:
    if (1 < (int)uVar13) {
      local_60[0] = '\0';
    }
    FUN_0024df88();
    uVar9 = *(uint *)(extraout_x9_10 + (long)extraout_x8_15[1] * 0x70);
    if ((int)param_3 < 0xf4246) {
      if (9 < uVar9) goto LAB_00243228;
      uVar13 = 0x20a;
LAB_00243220:
      if ((1 << (ulong)(uVar9 & 0x1f) & uVar13) == 0) goto LAB_00243228;
    }
    else {
      if (uVar9 < 10) {
        uVar13 = 0x20e;
        goto LAB_00243220;
      }
LAB_00243228:
      local_60[0] = '\0';
    }
    iVar8 = *extraout_x8_15;
    bVar3 = iVar8 == 2;
    if (1 < iVar8) {
      FUN_0024dddc();
      if (bVar3) break;
      local_60[0] = '\0';
      iVar8 = *extraout_x8_39;
    }
    if (iVar8 != 1) break;
    piVar18 = (int *)param_4[5];
    iVar8 = piVar18[8];
    if (iVar8 != 1) goto joined_r0x0024359c;
    goto LAB_00242c54;
  case 0x17:
    if (3 < (int)uVar13) {
      local_60[0] = '\0';
    }
    FUN_0024e04c((long)*(int *)(*param_4 + 4));
    lVar17 = *(long *)(extraout_x10_08 + extraout_x9_11 * extraout_x12 + 0x10);
    if (**(int **)(extraout_x10_08 + extraout_x8_16 * extraout_x12 + 0x10) != 4) {
      local_60[0] = '\0';
    }
    puVar20 = (uint *)(extraout_x10_08 + extraout_x8_16 * 0x70);
    if ((9 < *puVar20) || ((1 << (ulong)(*puVar20 & 0x1f) & 0x20aU) == 0)) {
      local_60[0] = '\0';
    }
    bVar3 = *extraout_x11 == 1;
    if (*extraout_x11 < 2) {
      local_60[0] = '\0';
      bVar3 = *extraout_x11 == 2;
      if (1 < *extraout_x11) goto LAB_0024252c;
    }
    else {
LAB_0024252c:
      FUN_0024dec0();
      puVar20 = extraout_x8_17;
      lVar17 = extraout_x9_12;
      if (!bVar3) {
        local_60[0] = '\0';
      }
    }
    if ((int)param_3 < 0x1d) {
      if (*(int *)(lVar17 + 8) != *(int *)(lVar17 + 0xc)) {
        local_60[0] = '\0';
      }
    }
    else if (param_3 != 0x1d) break;
    if (*(char *)param_4[5] != '\0') {
      local_60[0] = '\0';
    }
    if (((char *)param_4[5])[1] != '\0') {
      local_60[0] = '\0';
    }
    if ((int)param_3 < 0x1d) {
      uVar9 = *puVar20;
      goto LAB_00241d78;
    }
    break;
  case 0x18:
    if (1 < (int)uVar13) {
      local_60[0] = '\0';
    }
    piVar18 = (int *)*param_4;
    iVar8 = *piVar18;
    cVar4 = SBORROW4(iVar8,5);
    cVar6 = iVar8 + -5 < 0;
    if (iVar8 != 5) {
      local_60[0] = '\0';
      FUN_0024dfec();
      piVar18 = extraout_x8_18;
      if (cVar6 != cVar4) break;
    }
    goto LAB_00242670;
  case 0x19:
    bVar5 = 2 < uVar13;
    bVar3 = uVar13 == 3;
    if (2 < (int)uVar13) {
      local_60[0] = '\0';
    }
    FUN_0024dcd8();
    if ((bVar5 && !bVar3) || (FUN_0024e038(), bVar3)) {
      local_60[0] = '\0';
    }
    local_80 = FUN_0024dc88(0x300000001);
    uStack_78 = CONCAT44(uStack_78._4_4_,9);
    FUN_0024362c(*(undefined4 *)(extraout_x8_19 + extraout_x9_13 * 0x70));
    FUN_0024dcf8(*(long *)(param_1 + 0x10) + (long)*(int *)(*param_4 + 4) * 0x70);
    if (4 < extraout_w8_04) {
      local_60[0] = '\0';
    }
    if (((int)param_3 < 0x1d && extraout_w8_04 != 2) && extraout_w8_04 != 4)
    goto switchD_00241d4c_caseD_1d;
    break;
  case 0x1a:
    if (2 < (int)uVar13) {
LAB_00241eac:
      local_60[0] = '\0';
    }
    goto switchD_00241d4c_caseD_5;
  case 0x1b:
    if (1 < (int)uVar13) {
      local_60[0] = '\0';
    }
    iVar8 = *(int *)*param_4;
    cVar4 = SBORROW4(iVar8,5);
    cVar6 = iVar8 + -5 < 0;
    if (iVar8 == 5) {
LAB_00242648:
      FUN_0024e00c();
      piVar18 = extraout_x8_21;
      if (*(int *)(extraout_x10_09 + extraout_x9_14 * extraout_x11_00) != 1) {
        local_60[0] = '\0';
      }
    }
    else {
      local_60[0] = '\0';
      FUN_0024dfec();
      piVar18 = extraout_x8_20;
      if (cVar6 == cVar4) goto LAB_00242648;
    }
    if ((int)param_3 < 0x1c) {
      local_60[0] = '\0';
    }
LAB_00242670:
    lVar17 = (long)piVar18[2];
    lVar22 = *(long *)(param_1 + 0x10);
    lVar23 = 0x70;
    goto LAB_00241d70;
  case 0x1c:
    bVar3 = uVar13 == 3;
    if (2 < (int)uVar13) {
      local_60[0] = '\0';
    }
    FUN_0024dcb8();
    if ((!bVar3) && (extraout_w8_05 != 9 && extraout_w8_05 != 3 || (int)param_3 < 0x1d))
    goto switchD_00241d4c_caseD_1d;
    break;
  default:
    goto switchD_00241d4c_caseD_1d;
  case 0x22:
  case 0x3c:
    if (2 < (int)uVar13) {
      local_60[0] = '\0';
    }
    piVar18 = (int *)*param_4;
    puVar20 = (uint *)(*(long *)(param_1 + 0x10) + (long)piVar18[1] * 0x70);
    uVar9 = *puVar20;
    bVar3 = uVar9 == 9;
    if ((9 < uVar9) || (FUN_0024e0d0(), bVar3)) {
      local_60[0] = '\0';
    }
    if ((int)param_3 < 0x1c) {
      local_60[0] = '\0';
    }
    FUN_0024e134();
    uVar10 = FUN_002437c4(*(undefined8 *)(extraout_x8_00 + 0x10));
    if ((uVar10 & 1) != 0) {
      local_60[0] = '\0';
    }
    iVar8 = *piVar18;
    if (iVar8 < 2) {
      local_60[0] = '\0';
      iVar8 = *piVar18;
    }
    if (iVar8 == 3) goto LAB_002431e8;
    if (0x1c < (int)param_3) break;
    uVar9 = *puVar20;
    goto LAB_00241d78;
  case 0x23:
    uVar11 = FUN_0024dc00();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    uVar12 = 0x23;
    goto LAB_00242944;
  case 0x24:
    FUN_0024daf0();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    lVar17 = *(long *)(param_1 + 0x10);
    iVar8 = *(int *)(*param_4 + 8);
    uStack_78 = 0x300000002;
    local_80 = 0xa00000001;
    local_70 = 9;
    FUN_0024362c(*(undefined4 *)(lVar17 + (long)*(int *)(*param_4 + 4) * 0x70),&local_80,5,local_60)
    ;
    if (*(int *)(lVar17 + (long)iVar8 * 0x70) != 2) {
      local_60[0] = '\0';
    }
    FUN_0024dff8();
    lVar17 = extraout_x8_22;
    goto LAB_00242c50;
  case 0x25:
    if ((int)param_3 < 0x1c || 2 < (int)uVar13) {
      local_60[0] = '\0';
    }
    FUN_0024df88();
    piVar18 = *(int **)(extraout_x9_15 + (long)*(int *)(extraout_x8_23 + 0xc) * 0x70 + 8);
    if ((((piVar18 != (int *)0x0) &&
         (*(long *)(extraout_x9_15 + (long)*(int *)(extraout_x8_23 + 0xc) * 0x70 + 0x28) == 0x10))
        && (*piVar18 == 0)) && ((piVar18[1] == 0 && (piVar18[2] == 0)))) {
      iVar8 = piVar18[3];
      goto joined_r0x002423bc;
    }
    goto switchD_00241d4c_caseD_1d;
  case 0x26:
    if ((int)param_3 < 0x1c || 2 < (int)uVar13) goto switchD_00241d4c_caseD_1d;
    break;
  case 0x27:
    bVar3 = 0x1b < (int)param_3;
    cVar4 = bVar3 && SBORROW4(uVar13,2);
    cVar6 = bVar3 && (int)(uVar13 - 2) < 0;
    if (!bVar3 || 2 < (int)uVar13) {
      local_60[0] = '\0';
    }
    FUN_0024dfec(*param_4);
    if (cVar6 != cVar4) goto switchD_00241d4c_caseD_1d;
    goto LAB_002432f8;
  case 0x28:
    if (2 < (int)uVar13) {
      local_60[0] = '\0';
    }
    if ((int)param_3 < 0x1c) {
      local_60[0] = '\0';
LAB_002432b4:
      FUN_0024df20(*param_4);
      if (extraout_w9_00 != 1) {
LAB_002432c4:
        local_60[0] = '\0';
      }
    }
    else {
      bVar5 = 0x1b < param_3;
      bVar3 = param_3 == 0x1c;
      if (bVar3) goto LAB_002432b4;
      FUN_0024dcd8();
      if ((bVar5 && !bVar3) || (FUN_0024e038(), bVar3)) goto LAB_002432c4;
    }
    FUN_0024e04c();
    FUN_0024dcf8(extraout_x8_46 + extraout_x9_31 * extraout_x10_18);
    iVar8 = extraout_w8_12;
joined_r0x0024359c:
    if (iVar8 < 1) goto switchD_00241d4c_caseD_1d;
    break;
  case 0x29:
    if (3 < (int)uVar13) {
      local_60[0] = '\0';
    }
    lVar17 = *param_4;
    lVar22 = *(long *)(param_1 + 0x10);
    lVar23 = (long)*(int *)(lVar17 + 4);
    iVar8 = *(int *)(lVar22 + lVar23 * 0x70);
    if ((int)param_3 < 0x1c) {
LAB_00243168:
      local_60[0] = '\0';
      if (iVar8 == 2) {
LAB_00243174:
        if (*(int *)param_4[5] != 0) goto LAB_00243180;
      }
    }
    else if (iVar8 != 1) {
      if ((int)param_3 < 0x1d) goto LAB_00243168;
      if (iVar8 == 3 || iVar8 == 9) goto LAB_002435c4;
      if ((int)param_3 < 0x1e) goto LAB_00243168;
      if (iVar8 == 2) goto LAB_00243174;
LAB_00243180:
      local_60[0] = '\0';
    }
    goto LAB_002435c4;
  case 0x2a:
    bVar5 = SBORROW4(param_3,0x1c);
    bVar3 = (int)(param_3 - 0x1c) < 0;
    goto LAB_00241d54;
  case 0x2b:
    if (1 < (int)uVar13) {
      local_60[0] = '\0';
    }
    if (0x1b < (int)param_3) {
      if (param_3 != 0x1c) break;
      iVar8 = *(int *)(param_4[5] + 0x20);
      goto joined_r0x00242044;
    }
    goto switchD_00241d4c_caseD_1d;
  case 0x2c:
    uVar11 = FUN_0024daf0();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    uVar10 = FUN_0024db48(uVar11,0x2c);
    if ((uVar10 & 1) != 0) {
      local_60[0] = '\0';
    }
    if (*(int *)*param_4 != 0x14 && *(int *)*param_4 != 0x18) goto switchD_00241d4c_caseD_1d;
    break;
  case 0x2d:
    bVar5 = 2 < uVar13;
    bVar3 = uVar13 == 3;
    if (2 < (int)uVar13) {
      local_60[0] = '\0';
    }
    FUN_0024dc98();
    if ((bVar5 && !bVar3) || ((1 << (ulong)(extraout_w8_06 & 0x1f) & 0x20aU) == 0)) {
      local_60[0] = '\0';
    }
    if ((int)param_3 < 0x1c) goto switchD_00241d4c_caseD_1d;
    break;
  case 0x2f:
  case 0x32:
  case 0x42:
  case 0x49:
  case 0x4b:
  case 0x4e:
  case 0x65:
    bVar5 = SBORROW4(param_3,0x1d);
    bVar3 = (int)(param_3 - 0x1d) < 0;
    goto LAB_00241d54;
  case 0x30:
    FUN_0024daf0();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    FUN_0024da30();
    FUN_0024d8d8((long)*(int *)(extraout_x8_24 + 4),0x200000001);
    FUN_0024e178();
    lVar17 = extraout_x9_16;
    lVar22 = extraout_x10_10;
    goto LAB_002432ec;
  case 0x31:
    FUN_0024e114();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    if ((int)param_3 < 0x1e) {
      local_80 = FUN_0024dc88(2,0x300000001,
                              *(undefined4 *)
                               (*(long *)(param_1 + 0x10) + (long)*(int *)(*param_4 + 8) * 0x70));
      uStack_78 = CONCAT44(uStack_78._4_4_,extraout_w8_10);
    }
    else {
      FUN_0024d9fc(0x300000001);
    }
    FUN_0024362c();
    FUN_0024dfac();
    lVar17 = extraout_x9_24;
    lVar22 = extraout_x10_15;
LAB_002432ec:
    if (*(int *)(lVar17 + lVar22) == 2) {
LAB_002432f8:
      FUN_0024e140();
      lVar17 = extraout_x8_40;
LAB_002432fc:
      uVar9 = *(uint *)(lVar17 + 0x20);
      goto LAB_00241d78;
    }
    goto switchD_00241d4c_caseD_1d;
  case 0x34:
    uVar11 = FUN_0024dc00();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    uVar12 = 0x34;
LAB_00242944:
    uVar10 = FUN_0024db48(uVar11,uVar12);
    if ((uVar10 & 1) != 0) goto switchD_00241d4c_caseD_1d;
    break;
  case 0x35:
    FUN_0024dc00();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    FUN_0024e00c(*param_4);
    uVar1 = *(undefined4 *)(extraout_x10_11 + *(int *)(extraout_x8_25 + 4) * extraout_x11_01);
    uVar9 = *(uint *)(extraout_x10_11 + *(int *)(extraout_x9_17 + 4) * extraout_x11_01);
    if ((int)param_3 < 0x1e) {
      FUN_0024dc88(uVar1);
      local_80 = 0x200000001;
      uStack_78._0_4_ = 3;
      FUN_0024362c();
      local_80 = 0x200000001;
      uStack_78 = CONCAT44(uStack_78._4_4_,3);
      FUN_0024dc88();
      uVar11 = extraout_x1_02;
    }
    else {
      uStack_78 = 0x900000003;
      local_80 = 0x200000001;
      FUN_0024362c(uVar1,&local_80,4,local_60);
      FUN_0024d9fc(0x200000001);
      uVar11 = extraout_x1_00;
    }
    auVar24._4_4_ = 0;
    auVar24._0_4_ = uVar9;
    auVar24._8_8_ = uVar11;
    goto LAB_00241ed8;
  case 0x36:
  case 0x62:
    FUN_0024dc00();
    if (cVar6 == cVar4) goto LAB_00241eac;
switchD_00241d4c_caseD_5:
    FUN_0024df88();
    uVar11 = FUN_0024e100((long)*(int *)(extraout_x8_01 + 4),0x300000001);
    auVar24._8_8_ = extraout_x1;
    auVar24._0_8_ = uVar11;
    uStack_78 = CONCAT44(uStack_78._4_4_,9);
    local_80 = extraout_d0;
    goto LAB_00241ed8;
  case 0x37:
  case 0x39:
    FUN_0024e114();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    FUN_0024da30();
    FUN_0024d8d8((long)*(int *)(extraout_x8_02 + 4),0x300000001);
    lVar22 = *param_4;
    lVar17 = *(long *)(param_1 + 0x10);
    if ((**(int **)(lVar17 + (long)*(int *)(lVar22 + 4) * uVar21 + 0x10) == 0) &&
       (FUN_0024dec0(), lVar17 = extraout_x8_03, lVar22 = extraout_x9_00, !(bool)uVar7)) {
      local_60[0] = '\0';
    }
    if (**(int **)(lVar17 + (long)*(int *)(lVar22 + 8) * 0x70 + 0x10) != 0) break;
    FUN_0024e134();
    lVar17 = extraout_x8_04;
    goto LAB_002432fc;
  case 0x38:
  case 0x4f:
    FUN_0024daf0();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    FUN_0024da30();
    FUN_0024dab8((long)*(int *)(extraout_x8_05 + 4));
    FUN_0024e178();
    if ((*(int *)(extraout_x9_01 + extraout_x10_00) != 2) &&
       (((bVar3 = *(int *)(extraout_x9_01 + extraout_x10_00) == 4, !bVar3 ||
         (FUN_0024dec0(), !bVar3)) ||
        (FUN_0024e140(),
        **(long **)(extraout_x8_06 + 8) != (long)(int)**(long **)(extraout_x8_06 + 8))))) {
      local_60[0] = '\0';
    }
    piVar18 = (int *)param_4[5];
    goto LAB_00242f58;
  case 0x3a:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x47:
  case 0x48:
    FUN_0024daf0();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    FUN_0024db0c();
    auVar24._4_4_ = 0;
    auVar24._0_4_ = *(uint *)(extraout_x9 + *(int *)(extraout_x8 + 4) * extraout_x10);
    auVar24._8_8_ = &local_80;
    uStack_78 = 0x600000009;
    local_80 = 0x300000001;
    local_70 = 2;
    goto LAB_00241ed8;
  case 0x3b:
    FUN_0024daf0();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    FUN_0024db0c();
    uVar11 = FUN_0024e100((long)*(int *)(extraout_x8_26 + 4),0x200000001);
    auVar24._8_8_ = extraout_x1_01;
    auVar24._0_8_ = uVar11;
    local_80 = extraout_d0_00;
LAB_00241ed8:
    FUN_0024362c(auVar24._0_8_,auVar24._8_8_);
    break;
  case 0x40:
    FUN_0024daf0();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    FUN_0024da30();
    FUN_0024d8d8((long)*(int *)(extraout_x8_27 + 8),0x200000001);
    FUN_0024df88();
    iVar8 = FUN_004431d4(*(undefined8 *)
                          (extraout_x9_18 + (long)*(int *)(extraout_x8_28 + 4) * uVar21 + 0x10),
                         *(undefined8 *)
                          (extraout_x9_18 + (long)*(int *)(extraout_x8_28 + 8) * uVar21 + 0x10));
    goto joined_r0x00242044;
  case 0x41:
    FUN_0024daf0();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    FUN_0024db0c();
    iVar8 = *(int *)(extraout_x9_19 + *(int *)(extraout_x8_29 + 8) * extraout_x10_12);
    iVar2 = *(int *)(extraout_x9_19 + *(int *)(extraout_x8_29 + 0xc) * extraout_x10_12);
    FUN_0024d9dc(0x200000001,
                 *(undefined4 *)(extraout_x9_19 + *(int *)(extraout_x8_29 + 4) * extraout_x10_12),
                 &local_80);
    if (iVar8 != 2 || iVar2 != 2) goto switchD_00241d4c_caseD_1d;
    break;
  case 0x43:
    FUN_0024e114();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    FUN_0024dfec(*param_4);
    if ((cVar6 == cVar4) && (FUN_0024dec0(), (bool)uVar7)) goto LAB_002432f8;
    goto switchD_00241d4c_caseD_1d;
  case 0x45:
    FUN_0024dc00();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    FUN_0024da30();
    FUN_0024d8d8((long)*(int *)(extraout_x8_30 + 4),0x900000001);
    iVar8 = *(int *)(*(long *)(param_1 + 0x10) + (long)*(int *)(*param_4 + 8) * uVar21);
    goto LAB_00242f5c;
  case 0x46:
    FUN_0024dc00();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    FUN_0024da30();
    FUN_0024dab8((long)*(int *)(extraout_x8_31 + 4));
    piVar18 = (int *)(*(long *)(param_1 + 0x10) + (long)*(int *)(*param_4 + 8) * uVar21);
    if (*piVar18 != 2 || piVar18[8] != 1) goto switchD_00241d4c_caseD_1d;
    break;
  case 0x4a:
  case 0x51:
    FUN_0024dc00();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    FUN_0024e04c(*(undefined8 *)(param_1 + 0x10));
    if (**(int **)(extraout_x8_07 + extraout_x9_02 * extraout_x10_01 + 0x10) == 0) {
      local_60[0] = '\0';
    }
    uVar9 = *(uint *)(extraout_x8_07 + (long)*(int *)(*param_4 + 4) * 0x70);
    goto LAB_00241d78;
  case 0x4c:
    if (2 < (int)uVar13) {
      local_60[0] = '\0';
    }
    if ((int)param_3 < 0x1d) goto LAB_00241d5c;
    bVar3 = 0xf4246 < param_3;
    uVar7 = param_3 == 0xf4247;
    if (0xf4246 < (int)param_3) goto switchD_00241d4c_caseD_75;
    goto LAB_00241d60;
  case 0x52:
  case 0x59:
    FUN_0024daf0();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    FUN_0024db0c();
    puVar14 = (undefined4 *)(extraout_x9_03 + *(int *)(extraout_x8_08 + 4) * extraout_x10_02);
    piVar18 = *(int **)(puVar14 + 4);
    FUN_0024dae0(9,0x300000001,*puVar14,&local_80);
    iVar8 = *piVar18;
    goto joined_r0x00242044;
  case 0x53:
    if ((int)param_3 < 0x1e || 2 < (int)uVar13) {
      local_60[0] = '\0';
    }
    if (0xf4245 < (int)param_3) {
      auVar24 = FUN_0024d9fc(0x100000002);
      goto LAB_00241ed8;
    }
    FUN_0024d9e8(0x900000001,
                 *(undefined4 *)(*(long *)(param_1 + 0x10) + (long)*(int *)(*param_4 + 4) * 0x70));
    if ((*(int *)(param_4[5] + 4) != -1) &&
       (FUN_0024e04c(),
       extraout_w8_11 != **(int **)(extraout_x10_16 + extraout_x9_25 * extraout_x11_03 + 0x10)))
    break;
    goto switchD_00241d4c_caseD_1d;
  case 0x54:
  case 0x56:
  case 0x57:
    FUN_0024dc00();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    FUN_0024dd78();
    if (extraout_w8_00 != 6) goto switchD_00241d4c_caseD_1d;
    break;
  case 0x58:
    if ((int)param_3 < 0x1e || 2 < (int)uVar13) {
      local_60[0] = '\0';
    }
    FUN_0024da30();
    FUN_0024dae0(9,0x300000001,
                 *(undefined4 *)(extraout_x9_20 + (long)*(int *)(extraout_x8_32 + 4) * uVar21),
                 &local_80);
    FUN_0024df14(*param_4);
    puVar15 = (undefined8 *)(extraout_x9_21 + extraout_x8_33 * uVar21 + 0x10);
    iVar8 = *(int *)*puVar15;
    if (iVar8 < 2) {
      local_60[0] = '\0';
      iVar8 = *(int *)*puVar15;
    }
    if (4 < iVar8) {
      local_60[0] = '\0';
    }
    if ((*(int *)(param_4[5] + 4) == -1) || (*(int *)(param_4[5] + 4) == *(int *)*puVar15 + -1))
    goto switchD_00241d4c_caseD_1d;
    break;
  case 0x5b:
    FUN_0024daf0();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    FUN_0024df38(param_4[1]);
    lVar17 = extraout_x8_34;
LAB_00242c50:
    piVar18 = *(int **)(lVar17 + 0x10);
LAB_00242c54:
    iVar8 = *piVar18;
joined_r0x00242044:
    if (iVar8 == 0) goto switchD_00241d4c_caseD_1d;
    break;
  case 0x5e:
    if ((int)param_3 < 0x1e || 1 < (int)uVar13) {
      local_60[0] = '\0';
    }
    lVar17 = *(long *)(param_1 + 0x10);
    lVar22 = (long)*(int *)(*param_4 + 4);
    piVar18 = (int *)(lVar17 + lVar22 * 0x70 + 0x20);
    if (*piVar18 != 1) {
      local_60[0] = '\0';
    }
    piVar19 = (int *)(lVar17 + lVar22 * 0x70);
    FUN_0024d9e8(0x400000002,*piVar19);
    if (*piVar18 == 1) {
      plVar16 = (long *)(lVar17 + lVar22 * 0x70 + 0x10);
      if (*(int *)(*plVar16 + 4) == 0) {
        local_60[0] = '\0';
      }
      if (*piVar19 == 4) {
        lVar23 = (long)*(int *)(*plVar16 + 4) << 3;
        plVar16 = *(long **)(lVar17 + lVar22 * 0x70 + 8);
        do {
          if (lVar23 == 0) goto LAB_00242d0c;
          lVar17 = *plVar16;
          lVar23 = lVar23 + -8;
          plVar16 = plVar16 + 1;
        } while (lVar17 == (int)lVar17);
        local_60[0] = '\0';
      }
    }
LAB_00242d0c:
    lVar17 = *(long *)(param_1 + 0x10);
    lVar22 = (long)*(int *)(*param_4 + 8) * 0x70;
    FUN_0024dae0(4,0x200000001,*(undefined4 *)(lVar17 + lVar22),&local_80);
    uVar7 = *(int *)(lVar17 + lVar22) == 4;
    if ((bool)uVar7) {
      FUN_0024dff8();
      FUN_0024dbf4();
      if (((bool)uVar7) &&
         (FUN_0024dff8(),
         **(long **)(extraout_x8_35 + 8) != (long)(int)**(long **)(extraout_x8_35 + 8)))
      goto switchD_00241d4c_caseD_1d;
    }
    break;
  case 0x61:
    FUN_0024e114();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    piVar18 = (int *)*param_4;
    uVar9 = *(uint *)(*(long *)(param_1 + 0x10) + (long)piVar18[1] * 0x70);
    bVar3 = uVar9 == 9;
    if ((9 < uVar9) || (FUN_0024e0d0(), piVar18 = extraout_x9_22, bVar3)) {
      local_60[0] = '\0';
    }
    uVar7 = *piVar18 == 1;
    if (*piVar18 < 2) {
      local_60[0] = '\0';
      uVar7 = *piVar18 == 2;
      if (1 < *piVar18) goto LAB_00242dc0;
    }
    else {
LAB_00242dc0:
      FUN_0024e134();
      FUN_0024dbf4();
      if (!(bool)uVar7) {
        local_60[0] = '\0';
      }
    }
    if ((int)param_3 < 0x1e) {
      if (*(char *)param_4[5] != '\0') {
        local_60[0] = '\0';
      }
      cVar6 = ((char *)param_4[5])[1];
      goto joined_r0x00242df0;
    }
    break;
  case 99:
    bVar3 = 0x1b < (int)param_3;
    cVar4 = bVar3 && SBORROW4(uVar13,3);
    cVar6 = bVar3 && (int)(uVar13 - 3) < 0;
    if (!bVar3 || 2 < (int)uVar13) {
      local_60[0] = '\0';
    }
    FUN_0024df94();
    uVar10 = CONCAT44(0,*(uint *)(extraout_x9_23 + extraout_x8_36 * extraout_x10_13));
    if (cVar6 == cVar4) {
      auVar25 = FUN_0024d9fc(0x300000001,uVar10);
    }
    else if (param_3 == 0x1d) {
      auVar25._8_8_ = &local_80;
      auVar25._0_8_ = uVar10;
      local_80 = 0x300000001;
    }
    else {
      auVar25._8_8_ = &local_80;
      auVar25._0_8_ = uVar10;
      local_80 = CONCAT44(local_80._4_4_,1);
    }
    FUN_0024362c(auVar25._0_8_,auVar25._8_8_);
    FUN_0024df88();
    lVar23 = (long)*(int *)(extraout_x8_47 + 4);
    lVar17 = extraout_x8_47;
    lVar22 = extraout_x9_32;
LAB_002435c4:
    if (4 < **(int **)(lVar22 + lVar23 * 0x70 + 0x10) ||
        4 < **(int **)(lVar22 + (long)*(int *)(lVar17 + 8) * 0x70 + 0x10))
    goto switchD_00241d4c_caseD_1d;
    break;
  case 100:
    if ((int)param_3 < 0xf4247 || 2 < (int)uVar13) {
      local_60[0] = '\0';
    }
    piVar18 = (int *)*param_4;
    uVar9 = *(uint *)(*(long *)(param_1 + 0x10) + (long)piVar18[1] * 0x70);
    if ((9 < uVar9) || ((1 << (ulong)(uVar9 & 0x1f) & 0x20eU) == 0)) {
      local_60[0] = '\0';
    }
    FUN_0024e140();
    uVar10 = FUN_002437c4(*(undefined8 *)(extraout_x8_37 + 0x10));
    if ((uVar10 & 1) != 0) {
      local_60[0] = '\0';
    }
    iVar8 = *piVar18;
    goto LAB_00242f5c;
  case 0x66:
    if ((int)param_3 < 0x1e || 2 < (int)uVar13) {
      local_60[0] = '\0';
    }
    lVar22 = *param_4;
    lVar23 = *(long *)(param_1 + 0x10);
    lVar17 = (long)*(int *)(lVar22 + 8);
    iVar8 = *(int *)(lVar22 + 0xc);
    FUN_0024d9dc(0x300000001,*(undefined4 *)(lVar23 + (long)*(int *)(lVar22 + 4) * 0x70),&local_80);
    if (*(int *)(lVar23 + lVar17 * 0x70) == 2) {
      FUN_0024dcf8(lVar23 + lVar17 * 0x70);
      uVar7 = extraout_w8_07 == 1;
      if (!(bool)uVar7) goto LAB_00243100;
      FUN_0024dbf4(lVar23 + lVar17 * 0x70);
    }
    else {
LAB_00243100:
      uVar7 = 0;
    }
    bVar3 = *(int *)(lVar23 + (long)iVar8 * 0x70) == 2;
    if (!bVar3) goto switchD_00241d4c_caseD_1d;
    FUN_0024dddc(uVar7);
    if (extraout_w8_09 == 0) {
      local_60[0] = '\0';
      if (bVar3) break;
      goto switchD_00241d4c_caseD_1d;
    }
    if (!bVar3) goto switchD_00241d4c_caseD_1d;
    lVar23 = lVar23 + lVar17 * 0x70;
    lVar17 = (long)*(int *)(*(long *)(lVar23 + 0x10) + 4) << 2;
    piVar18 = *(int **)(lVar23 + 8);
    do {
      if (lVar17 == 0) goto LAB_00243154;
      iVar8 = *piVar18;
      lVar17 = lVar17 + -4;
      piVar18 = piVar18 + 1;
    } while (iVar8 != 0);
    local_60[0] = '\0';
LAB_00243154:
    uVar9 = FUN_002437ec(param_1,param_4);
    goto joined_r0x00243160;
  case 0x69:
    if ((int)param_3 < 0xf4247 || 3 < (int)uVar13) {
      local_60[0] = '\0';
    }
    FUN_0024e00c(*param_4);
    uVar9 = *(uint *)(extraout_x10_14 + extraout_x8_38[1] * extraout_x11_02);
    piVar18 = extraout_x8_38;
    if ((9 < uVar9) || ((1 << (ulong)(uVar9 & 0x1f) & 0x20eU) == 0)) {
      local_60[0] = '\0';
    }
LAB_00242f58:
    iVar8 = *piVar18;
LAB_00242f5c:
    if (iVar8 != 2) goto switchD_00241d4c_caseD_1d;
    break;
  case 0x6f:
    bVar5 = SBORROW4(param_3,0x1e);
    bVar3 = (int)(param_3 - 0x1e) < 0;
LAB_00241d54:
    if (bVar3 != bVar5 || 1 < (int)uVar13) {
LAB_00241d5c:
      local_60[0] = '\0';
    }
LAB_00241d60:
    lVar17 = *param_4;
LAB_00241d64:
    lVar22 = *(long *)(param_1 + 0x10);
    lVar23 = 0x70;
    lVar17 = (long)*(int *)(lVar17 + 4);
LAB_00241d70:
    uVar9 = *(uint *)(lVar22 + lVar17 * lVar23);
LAB_00241d78:
    if (uVar9 != 1) goto switchD_00241d4c_caseD_1d;
    break;
  case 0x72:
    FUN_0024daf0();
    if (cVar6 == cVar4) {
      local_60[0] = '\0';
    }
    lVar17 = *(long *)(param_1 + 0x10);
    iVar8 = *(int *)(lVar17 + (long)*(int *)(*param_4 + 4) * 0x70);
    if ((iVar8 != 1) &&
       ((iVar8 != 3 && iVar8 != 9 ||
        (*(float *)(lVar17 + (long)*(int *)(*param_4 + 4) * 0x70 + 0x18) <= 0.0)))) {
      local_60[0] = '\0';
    }
    if ((int)param_3 < 0x1e) {
      if (*(int *)(lVar17 + (long)*(int *)(param_4[1] + 4) * 0x70) != 3) {
        local_60[0] = '\0';
      }
    }
    else {
      FUN_0024d9e8(0x900000003);
      lVar17 = *(long *)(param_1 + 0x10);
    }
    FUN_0024e134(lVar17);
    if (*(float *)(extraout_x8_41 + 0x18) <= 0.0) goto switchD_00241d4c_caseD_1d;
    break;
  case 0x7c:
    uVar7 = param_3 == 0x1e;
    if (0x1d < (int)param_3) {
      FUN_0024df38(*param_4);
      FUN_0024dbf4();
      if ((bool)uVar7) {
        return true;
      }
    }
    return false;
  case 0x7e:
    if ((int)param_3 < 0xf4246 || 2 < (int)uVar13) {
      local_60[0] = '\0';
    }
    lVar22 = *(long *)(param_1 + 0x10);
    lVar17 = (long)*(int *)(*param_4 + 4);
    iVar8 = *(int *)(*param_4 + 8);
    lVar23 = lVar17 * 0x70;
    FUN_0024dae0(9,0x200000001,*(undefined4 *)(lVar22 + lVar23),&local_80);
    if (*(int *)(lVar22 + lVar23) != *(int *)(lVar22 + (long)iVar8 * 0x70)) {
      local_60[0] = '\0';
    }
    FUN_0024dcf8(lVar22 + lVar17 * 0x70);
    if (2 < extraout_w8_08 - 2U) {
      local_60[0] = '\0';
    }
    piVar19 = *(int **)(*(long *)(param_1 + 0x10) + (long)*(int *)(*param_4 + 4) * 0x70 + 0x10);
    piVar18 = *(int **)(*(long *)(param_1 + 0x10) + (long)*(int *)(*param_4 + 8) * 0x70 + 0x10);
    if (*piVar19 == *piVar18) {
      uVar10 = (long)*piVar19 - 2;
      uVar10 = uVar10 & ((long)uVar10 >> 0x3f ^ 0xffffffffffffffffU);
      do {
        piVar19 = piVar19 + 1;
        piVar18 = piVar18 + 1;
        if (uVar10 == 0) goto LAB_002435f8;
        uVar10 = uVar10 - 1;
      } while (*piVar19 == *piVar18);
    }
switchD_00241d4c_caseD_1d:
    local_60[0] = '\0';
  }
LAB_002435f8:
  bVar3 = local_60[0] == '\0';
LAB_00243600:
  return !bVar3;
}

