// rea decompile_all
// name: FUN_001ecc18
// address: 0x1ecc18
// body: available
// range: 0x1ecc18-0x1ee6ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ee150 to 0x1f2940 FUN_001f2940 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ee244 to 0x1f2444 FUN_001f2444 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ee2c0 to 0x1f2128 FUN_001f2128 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ee304 to 0x1f2340 FUN_001f2340 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ee34c to 0x1f2a04 FUN_001f2a04 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ee394 to 0x1f2ad8 FUN_001f2ad8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ee40c to 0x1f283c FUN_001f283c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ee450 to 0x1f2738 FUN_001f2738 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ee4ac to 0x1f1d40 FUN_001f1d40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ee4f0 to 0x1f1e4c FUN_001f1e4c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ee5f8 to 0x1f1f4c FUN_001f1f4c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ee63c to 0x1f222c FUN_001f222c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not esta
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_001ecc18(undefined8 param_1,undefined8 param_2,long *param_3,long *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  bool bVar30;
  undefined8 *puVar31;
  int iVar32;
  ulong uVar33;
  ulong uVar34;
  undefined8 *puVar35;
  ulong uVar36;
  char *pcVar37;
  uint uVar38;
  long lVar39;
  undefined *puVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint *puVar44;
  long *plVar45;
  undefined1 uVar46;
  uint uVar47;
  long lVar48;
  ulong uVar49;
  long lVar50;
  ulong uVar51;
  ulong uVar52;
  uint uVar53;
  uint uVar54;
  uint *puVar55;
  undefined8 *puVar56;
  int iVar57;
  int iVar58;
  byte bVar59;
  byte bVar61;
  int iVar60;
  byte bVar62;
  byte bVar64;
  int iVar63;
  byte bVar65;
  byte bVar67;
  int iVar66;
  byte bVar68;
  byte bVar70;
  int iVar69;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  float fVar79;
  float fVar80;
  ushort uVar81;
  uint7 uVar82;
  undefined8 uVar83;
  ushort uVar84;
  undefined1 uVar85;
  undefined1 uVar86;
  undefined1 uVar87;
  undefined1 uVar88;
  char cVar89;
  char cVar90;
  char cVar91;
  char cVar92;
  char cVar93;
  char cVar94;
  char cVar95;
  char cVar96;
  byte bVar97;
  byte bVar106;
  byte bVar107;
  int iVar98;
  byte bVar108;
  int iVar111;
  byte bVar114;
  undefined8 uVar100;
  byte bVar109;
  byte bVar112;
  byte bVar113;
  int iVar110;
  int iVar115;
  int iVar117;
  undefined1 auVar101 [16];
  int iVar99;
  int iVar116;
  int iVar118;
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  byte bVar134;
  byte bVar136;
  byte bVar137;
  byte bVar138;
  byte bVar139;
  byte bVar140;
  byte bVar141;
  byte bVar142;
  undefined8 uVar135;
  int iVar143;
  int iVar146;
  int iVar147;
  int iVar148;
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined8 uVar149;
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined8 uVar153;
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  byte bVar161;
  undefined1 auVar162 [16];
  char cVar163;
  char cVar164;
  int iVar165;
  int iVar166;
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  undefined1 auVar170 [16];
  undefined1 auVar171 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  int local_170;
  int iStack_16c;
  int local_160;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  int local_130;
  int iStack_12c;
  
  if (param_3 == (long *)0x0) {
    pcVar37 = "src_y";
LAB_001ee124:
    uVar100 = FUN_001f2940(0,pcVar37);
    return uVar100;
  }
  if (param_4 == (long *)0x0) {
    pcVar37 = "dst_y";
    goto LAB_001ee124;
  }
  puVar55 = (uint *)param_4[5];
  puVar44 = (uint *)param_3[5];
  puVar56 = (undefined8 *)param_4[2];
  uVar33 = param_4[3];
  uVar100 = NEON_fmin(param_1,0x44800000,4);
  uVar83 = NEON_fmin(param_2,0x44800000,4);
  uVar54 = *puVar44;
  uVar9 = puVar44[1];
  uVar7 = puVar44[4];
  uVar10 = puVar44[5];
  uVar51 = (ulong)uVar10;
  uVar16 = puVar44[6];
  uVar42 = *puVar55;
  uVar11 = puVar55[1];
  uVar100 = NEON_fmax(uVar100,0,4);
  iVar1 = uVar9 + uVar54;
  uVar53 = iVar1 - 1;
  uVar83 = NEON_fmax(uVar83,0,4);
  uVar38 = puVar55[2];
  uVar43 = uVar11 - 1;
  uVar8 = puVar55[4];
  uVar12 = puVar55[5];
  uVar14 = (ulong)uVar12;
  iVar58 = (int)((float)uVar100 * 65536.0);
  uVar4 = uVar11;
  if ((int)uVar9 <= (int)uVar11) {
    uVar4 = uVar9;
  }
  iVar57 = (int)((float)uVar83 * 65536.0);
  uVar17 = uVar12 - 1;
  uVar47 = uVar11;
  if (0xf < (int)uVar11) {
    uVar47 = 0x10;
  }
  uVar2 = (int)(uVar43 * iVar58) >> 0x10;
  uVar47 = uVar47 - 0x10;
  uVar41 = uVar43;
  uVar3 = uVar47;
  uVar18 = 0;
  if (-1 < iVar58) {
    uVar41 = uVar47;
    uVar3 = uVar43;
    uVar18 = uVar2;
  }
  uVar5 = uVar18;
  if ((int)uVar53 <= (int)uVar18) {
    uVar5 = uVar53;
  }
  iVar19 = uVar18 + 2;
  if (iVar1 <= (int)(uVar18 + 2)) {
    iVar19 = iVar1;
  }
  uVar2 = uVar2 & iVar58 >> 0x1f;
  uVar3 = (int)(uVar3 * iVar58) >> 0x10;
  if ((int)uVar5 <= (int)(iVar19 - 1U)) {
    uVar5 = iVar19 - 1U;
  }
  uVar18 = uVar3;
  if ((int)uVar53 <= (int)uVar3) {
    uVar18 = uVar53;
  }
  iVar19 = uVar3 + 2;
  if (iVar1 <= (int)(uVar3 + 2)) {
    iVar19 = iVar1;
  }
  iVar13 = uVar2 + 2;
  if (iVar1 <= (int)(uVar2 + 2)) {
    iVar13 = iVar1;
  }
  uVar41 = (int)(uVar41 * iVar58) >> 0x10;
  if ((int)(iVar13 - 1U) <= (int)uVar2) {
    uVar2 = iVar13 - 1U;
  }
  iVar13 = uVar41 + 2;
  if (iVar1 <= (int)(uVar41 + 2)) {
    iVar13 = iVar1;
  }
  iVar32 = uVar10 + uVar7;
  if ((int)(iVar13 - 1U) <= (int)uVar41) {
    uVar41 = iVar13 - 1U;
  }
  if (0xf < (int)uVar4) {
    uVar2 = uVar41;
  }
  if ((int)uVar18 <= (int)(iVar19 - 1U)) {
    uVar18 = iVar19 - 1U;
  }
  if (0xf < (int)uVar4) {
    uVar5 = uVar18;
  }
  uVar41 = 0;
  if (0xf < (int)uVar4) {
    uVar41 = uVar47;
  }
  uVar47 = (int)(uVar17 * iVar57) >> 0x10;
  if ((int)uVar5 <= (int)uVar54) {
    uVar5 = uVar54;
  }
  if ((int)uVar2 <= (int)uVar54) {
    uVar2 = uVar54;
  }
  uVar18 = iVar32 - 1;
  uVar3 = 0;
  if (-1 < iVar57) {
    uVar3 = uVar47;
  }
  uVar6 = uVar3;
  if ((int)uVar18 <= (int)uVar3) {
    uVar6 = uVar18;
  }
  iVar19 = uVar3 + 2;
  if (iVar32 <= (int)(uVar3 + 2)) {
    iVar19 = iVar32;
  }
  uVar3 = puVar44[2];
  uVar47 = uVar47 & iVar57 >> 0x1f;
  if ((int)uVar6 <= (int)(iVar19 - 1U)) {
    uVar6 = iVar19 - 1U;
  }
  if ((int)uVar6 <= (int)uVar7) {
    uVar6 = uVar7;
  }
  iVar19 = uVar47 + 2;
  if (iVar32 <= (int)(uVar47 + 2)) {
    iVar19 = iVar32;
  }
  lVar15 = param_3[2];
  uVar36 = param_3[3];
  if ((int)(iVar19 - 1U) <= (int)uVar47) {
    uVar47 = iVar19 - 1U;
  }
  uVar20 = uVar11 - uVar41;
  if ((int)uVar47 <= (int)uVar7) {
    uVar47 = uVar7;
  }
  lVar50 = param_3[4];
  iVar19 = (int)param_4[4];
  iVar13 = *(int *)((long)param_4 + 0x24);
  lVar48 = (long)(int)puVar55[6];
  iVar99 = *(int *)((long)param_3 + 0x24);
  if (((puVar56 == (undefined8 *)0x0) && ((int)uVar41 < 0)) && (*param_4 == 0)) {
    iVar111 = uVar20 - 1;
    pcVar37 = "Output buffer dst_y";
    uVar100 = 0;
    goto LAB_001ee218;
  }
  iVar111 = uVar5 - uVar2;
  if (lVar15 == 0) {
    if ((uVar2 != 0) && (*param_3 == 0)) {
      pcVar37 = "Input buffer src_y";
      uVar100 = 0;
      uVar43 = uVar5;
      uVar41 = uVar2;
LAB_001ee218:
      uVar100 = FUN_001f2444(0,pcVar37,uVar100,0,iVar111,uVar41,uVar43);
      return uVar100;
    }
    if ((uVar47 != 0) && (*param_3 == 0)) {
      pcVar37 = "Input buffer src_y";
      uVar100 = 1;
      uVar43 = uVar6;
      uVar41 = uVar47;
      iVar111 = uVar6 - uVar47;
      goto LAB_001ee218;
    }
  }
  if ((puVar56 == (undefined8 *)0x0) && (*param_4 == 0)) {
    param_4[1] = 0;
    param_4[2] = 0;
    *param_4 = 0;
    param_4[4] = 0x200010801;
    puVar55[2] = 1;
    puVar55[3] = 0;
    *(ulong *)puVar55 = (ulong)uVar20 << 0x20;
    lVar39 = param_4[5];
    *(ulong *)(lVar39 + 0x18) = (ulong)uVar20;
    *(ulong *)(lVar39 + 0x10) = (ulong)uVar12 << 0x20;
    param_4[3] = 0;
    lVar39 = param_3[2];
  }
  else {
    lVar39 = param_3[2];
  }
  if ((lVar39 == 0) && (*param_3 == 0)) {
    param_3[1] = 0;
    param_3[2] = 0;
    *param_3 = 0;
    plVar45 = (long *)param_3[5];
    param_3[4] = 0x200010801;
    plVar45[1] = 1;
    *plVar45 = (ulong)(iVar111 + 1U) << 0x20;
    lVar39 = param_3[5];
    *(ulong *)(lVar39 + 0x18) = (ulong)(iVar111 + 1U);
    *(ulong *)(lVar39 + 0x10) = (ulong)((uVar6 - uVar47) + 1) << 0x20;
    param_3[3] = 0;
  }
  if (param_4[2] == 0) {
    bVar30 = *param_4 == 0;
    if (param_3[2] == 0) goto LAB_001ecf68;
LAB_001ecf34:
    if (bVar30) {
      return 0;
    }
  }
  else {
    bVar30 = false;
    if (param_3[2] != 0) goto LAB_001ecf34;
LAB_001ecf68:
    if ((bool)(bVar30 | *param_3 == 0)) {
      return 0;
    }
  }
  bVar59 = (byte)(uVar11 >> 0x1f);
  uVar34 = (ulong)(int)uVar11;
  uVar82 = (uint7)CONCAT12(uVar7 != 0,
                           CONCAT11(iVar1 <= (int)uVar5 | (byte)(((ulong)(uVar9 >> 0x1f) << 9) >> 8)
                                    | (byte)(((ulong)(iVar32 <= (int)uVar6) << 10) >> 8) |
                                    (byte)(((ulong)(uVar10 >> 0x1f) << 0xb) >> 8) |
                                    (byte)(((ulong)(uVar38 != 1) << 0xc) >> 8) |
                                    (byte)(((ulong)(uVar42 != 0) << 0xd) >> 8) |
                                    (byte)(((ulong)(uVar3 != 1) << 0xe) >> 8) |
                                    (byte)(((ulong)(uVar54 != 0) << 0xf) >> 8),
                                    iVar19 != 0x10801 | (iVar13 != 2) << 1 |
                                    ((int)lVar50 != 0x10801) << 2 | (iVar99 != 2) << 3 |
                                    ((int)uVar42 < 0 || (int)uVar41 < (int)uVar42) << 4 |
                                    bVar59 << 5 | (uVar8 != 0) << 6 | (byte)(uVar12 >> 0x18) & 0x80)
                          );
  uVar52 = CONCAT17(0x80,uVar82);
  uVar49 = (uVar52 & 0xaaaaaaaaaaaaaaaa) >> 1 | ((ulong)uVar82 & 0x5555555555555555) << 1;
  uVar49 = (uVar49 & 0xcccccccccccccccc) >> 2 | (uVar49 & 0x3333333333333333) << 2;
  uVar49 = (uVar49 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar49 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar49 = (uVar49 & 0xff00ff00ff00ff00) >> 8 | (uVar49 & 0xff00ff00ff00ff) << 8;
  switch(LZCOUNT(uVar52 >> 0x3f | (uVar49 >> 0x10 | (uVar49 & 0xffff0000ffff) << 0x10) << 0x20)) {
  case 0:
    pcVar37 = "Output buffer dst_y";
    goto LAB_001ee478;
  case 1:
    pcVar37 = "Output buffer dst_y";
    goto LAB_001ee4c0;
  case 2:
    pcVar37 = "Input buffer src_y";
    iVar19 = (int)lVar50;
LAB_001ee478:
    uVar100 = FUN_001f1d40(0,pcVar37,iVar19,0x10801);
    return uVar100;
  case 3:
    pcVar37 = "Input buffer src_y";
    iVar13 = iVar99;
LAB_001ee4c0:
    uVar100 = FUN_001f1e4c(0,pcVar37,iVar13,2);
    return uVar100;
  case 4:
    pcVar37 = "Output buffer dst_y";
    uVar100 = 0;
    uVar53 = uVar43 + uVar42;
    break;
  case 5:
    uVar100 = 0;
    uVar51 = uVar34;
    goto LAB_001ee56c;
  case 6:
    pcVar37 = "Output buffer dst_y";
    uVar100 = 1;
    uVar41 = 0;
    uVar53 = uVar17 + uVar8;
    uVar42 = uVar8;
    uVar43 = uVar17;
    break;
  case 7:
    uVar100 = 1;
    uVar51 = uVar14;
LAB_001ee56c:
    pcVar37 = "Output buffer dst_y";
LAB_001ee610:
    uVar100 = FUN_001f222c(0,pcVar37,uVar100,uVar51);
    return uVar100;
  case 8:
    pcVar37 = "Input buffer src_y";
    uVar100 = 0;
    uVar42 = uVar54;
    uVar41 = uVar2;
    uVar43 = uVar5;
    break;
  case 9:
    pcVar37 = "Input buffer src_y";
    uVar100 = 0;
    uVar51 = (ulong)uVar9;
    goto LAB_001ee610;
  case 10:
    pcVar37 = "Input buffer src_y";
    uVar100 = 1;
    uVar42 = uVar7;
    uVar41 = uVar47;
    uVar53 = uVar18;
    uVar43 = uVar6;
    break;
  case 0xb:
    pcVar37 = "Input buffer src_y";
    uVar100 = 1;
    goto LAB_001ee610;
  case 0xc:
    pcVar37 = "dst_y.stride.0";
    goto LAB_001ee690;
  case 0xd:
    pcVar37 = "dst_y.min.0";
    goto LAB_001ee6cc;
  case 0xe:
    pcVar37 = "src_y.stride.0";
    uVar38 = uVar3;
LAB_001ee690:
    puVar40 = &DAT_00142580;
    uVar100 = 1;
    goto LAB_001ee6d0;
  case 0xf:
    pcVar37 = "src_y.min.0";
    uVar42 = uVar54;
    goto LAB_001ee6cc;
  case 0x10:
    pcVar37 = "src_y.min.1";
    uVar42 = uVar7;
LAB_001ee6cc:
    puVar40 = &DAT_001425c0;
    uVar100 = 0;
    uVar38 = uVar42;
LAB_001ee6d0:
    uVar100 = FUN_001f25fc(0,pcVar37,uVar38,puVar40,uVar100);
    return uVar100;
  default:
    uVar52 = (long)(int)uVar16 * (long)(int)uVar10;
    uVar49 = lVar48 * (int)uVar12;
    uVar51 = -uVar49;
    if (-1 < (long)uVar49) {
      uVar51 = uVar49;
    }
    lVar50 = (long)(int)uVar12 * uVar34;
    uVar49 = -uVar52;
    if (-1 < (long)uVar52) {
      uVar49 = uVar52;
    }
    lVar39 = (long)(int)uVar10 * (long)(int)uVar9;
    fVar80 = (float)param_2;
    fVar79 = (float)param_1;
    uVar82 = (uint7)CONCAT11(puVar56 == (undefined8 *)0x0 | (byte)(((ulong)(lVar15 == 0) << 9) >> 8)
                             | (byte)(((ulong)(1024.0 < fVar80) << 10) >> 8) |
                             (byte)(((ulong)(fVar80 < 0.0) << 0xb) >> 8) |
                             (byte)(((ulong)(1024.0 < fVar79) << 0xc) >> 8) |
                             (byte)(((ulong)(fVar79 < 0.0) << 0xd) >> 8),
                             bVar59 | (uVar51 >> 0x1f != 0) << 1 | (0x7fffffff < lVar50) << 2 |
                             (byte)(uVar9 >> 0x1f) << 3 | (uVar49 >> 0x1f != 0) << 4 |
                             (0x7fffffff < lVar39) << 5 | (byte)((uVar33 >> 1 & 1) << 6) |
                             (byte)((uVar36 >> 1 & 1) << 7));
    uVar33 = ((ulong)uVar82 & 0xaaaaaaaaaaaaaaaa) >> 1 | ((ulong)uVar82 & 0x5555555555555555) << 1;
    uVar33 = (uVar33 & 0xcccccccccccccccc) >> 2 | (uVar33 & 0x3333333333333333) << 2;
    uVar33 = (uVar33 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar33 & 0xf0f0f0f0f0f0f0f) << 4;
    switch(LZCOUNT((uVar33 >> 8 | (uVar33 & 0xff00ff00ff00ff) << 8) << 0x30 | 1)) {
    case 0:
      pcVar37 = "dst_y";
      break;
    case 1:
      pcVar37 = "dst_y";
      uVar34 = uVar51;
      break;
    case 2:
      pcVar37 = "dst_y";
      goto LAB_001ee2d4;
    case 3:
      pcVar37 = "src_y";
      uVar34 = (long)(int)uVar9;
      break;
    case 4:
      pcVar37 = "src_y";
      uVar34 = uVar49;
      break;
    case 5:
      pcVar37 = "src_y";
      lVar50 = lVar39;
LAB_001ee2d4:
      uVar100 = FUN_001f2340(0,pcVar37,lVar50,0x7fffffff);
      return uVar100;
    case 6:
      pcVar37 = "Output buffer dst_y";
      goto LAB_001ee31c;
    case 7:
      pcVar37 = "Input buffer src_y";
LAB_001ee31c:
      uVar100 = FUN_001f2a04(0,pcVar37);
      return uVar100;
    case 8:
      pcVar37 = "Output buffer dst_y";
      goto LAB_001ee364;
    case 9:
      pcVar37 = "Input buffer src_y";
LAB_001ee364:
      uVar100 = FUN_001f2ad8(0,pcVar37);
      return uVar100;
    case 10:
      pcVar37 = "scale_y";
      uVar100 = NEON_fmax(param_2,0,4);
      fVar80 = (float)uVar100;
      goto LAB_001ee3d4;
    case 0xb:
      pcVar37 = "scale_y";
      goto LAB_001ee41c;
    case 0xc:
      pcVar37 = "scale_x";
      uVar100 = NEON_fmax(param_1,0,4);
      fVar80 = (float)uVar100;
LAB_001ee3d4:
      uVar100 = FUN_001f283c((double)fVar80,0x4090000000000000,0,pcVar37);
      return uVar100;
    case 0xd:
      pcVar37 = "scale_x";
      fVar80 = fVar79;
LAB_001ee41c:
      uVar100 = FUN_001f2738((double)fVar80,0,0,pcVar37);
      return uVar100;
    default:
      if ((int)uVar4 < 0x10) {
        if ((0 < (int)uVar12) && (0 < (int)uVar11)) {
          uVar51 = 0;
          do {
            uVar7 = (int)uVar51 * iVar57;
            uVar53 = 0;
            uVar4 = (int)uVar7 >> 0x10;
            uVar54 = uVar4;
            if ((int)(uVar10 - 1) <= (int)uVar4) {
              uVar54 = uVar10 - 1;
            }
            uVar42 = uVar4 + 2;
            if ((int)uVar10 <= (int)(uVar4 + 2)) {
              uVar42 = uVar10;
            }
            if ((int)uVar42 < 2) {
              uVar42 = 1;
            }
            uVar4 = (uVar7 & 0xffff) / 0x101;
            uVar7 = ~uVar4;
            lVar50 = (long)(int)((uVar54 & ((int)uVar54 >> 0x1f ^ 0xffffffffU)) * uVar16);
            lVar39 = (long)(int)((uVar42 - 1) * uVar16);
            uVar33 = (ulong)uVar11;
            puVar31 = puVar56;
            do {
              uVar54 = (int)uVar53 >> 0x10;
              uVar42 = uVar54;
              if ((int)(uVar9 - 1) <= (int)uVar54) {
                uVar42 = uVar9 - 1;
              }
              uVar8 = uVar54 + 2;
              if ((int)uVar9 <= (int)(uVar54 + 2)) {
                uVar8 = uVar9;
              }
              uVar36 = (ulong)(uVar42 & ((int)uVar42 >> 0x1f ^ 0xffffffffU));
              if ((int)uVar8 < 2) {
                uVar8 = 1;
              }
              uVar54 = (uVar53 & 0xffff) / 0x101;
              uVar33 = uVar33 - 1;
              uVar53 = uVar53 + iVar58;
              auVar101 = NEON_umull((ulong)*(byte *)(lVar15 + -1 + (ulong)uVar8 + lVar39),
                                    (ulong)uVar54,1);
              auVar144 = NEON_umull((ulong)*(byte *)(lVar15 + -1 + (ulong)uVar8 + lVar50),
                                    (ulong)uVar54,1);
              uVar81 = auVar101._0_2_ +
                       (ushort)*(byte *)(lVar15 + uVar36 + lVar39) * (ushort)(byte)~(byte)uVar54;
              uVar84 = auVar144._0_2_ +
                       (ushort)*(byte *)(lVar15 + uVar36 + lVar50) * (ushort)(byte)~(byte)uVar54;
              uVar100 = NEON_urshr(CONCAT26(auVar101._6_2_,
                                            CONCAT24(auVar101._4_2_,CONCAT22(auVar101._2_2_,uVar81))
                                           ),8,2);
              uVar83 = NEON_urshr(CONCAT26(auVar144._6_2_,
                                           CONCAT24(auVar144._4_2_,CONCAT22(auVar144._2_2_,uVar84)))
                                  ,8,2);
              uVar100 = NEON_urshr((ulong)((uint)(ushort)uVar100 + (uint)uVar81),8,2);
              uVar83 = NEON_urshr((ulong)((uint)(ushort)uVar83 + (uint)uVar84),8,2);
              auVar101 = NEON_umull(uVar100,(ulong)uVar4,1);
              uVar81 = auVar101._0_2_ + (ushort)(byte)uVar83 * (ushort)(byte)uVar7;
              uVar100 = NEON_urshr(CONCAT26(auVar101._6_2_ +
                                            (ushort)(byte)((ulong)uVar83 >> 0x18) *
                                            (ushort)(byte)(uVar7 >> 0x18),
                                            CONCAT24(auVar101._4_2_ +
                                                     (ushort)(byte)((ulong)uVar83 >> 0x10) *
                                                     (ushort)(byte)(uVar7 >> 0x10),
                                                     CONCAT22(auVar101._2_2_ +
                                                              (ushort)(byte)((ulong)uVar83 >> 8) *
                                                              (ushort)(byte)(uVar7 >> 8),uVar81))),8
                                   ,2);
              uVar100 = NEON_urshr((ulong)((uint)(ushort)uVar100 + (uint)uVar81),8,2);
              *(char *)puVar31 = (char)uVar100;
              puVar31 = (undefined8 *)((long)puVar31 + 1);
            } while (uVar33 != 0);
            uVar51 = uVar51 + 1;
            puVar56 = (undefined8 *)((long)puVar56 + lVar48);
          } while (uVar51 != uVar14);
        }
      }
      else if (0 < (int)uVar12) {
        uVar51 = 0;
        iVar1 = (uVar11 - 0x10) * iVar58;
        iVar13 = iVar1 + iVar58 * 8;
        iVar32 = iVar1 + iVar58 * 9;
        cVar89 = (char)((uint)iVar32 >> 0x18);
        iVar99 = iVar1 + iVar58 * 10;
        iVar111 = iVar1 + iVar58 * 0xb;
        iVar116 = iVar1 + iVar58 * 2;
        iVar118 = iVar1 + iVar58 * 3;
        iVar143 = iVar1 + iVar58 * 0xc;
        iVar146 = iVar1 + iVar58 * 0xd;
        iVar147 = iVar1 + iVar58 * 0xe;
        iVar148 = iVar1 + iVar58 * 0xf;
        iVar98 = iVar1 + iVar58 * 4;
        iVar110 = iVar1 + iVar58 * 5;
        iVar115 = iVar1 + iVar58 * 6;
        iVar117 = iVar1 + iVar58 * 7;
        auVar170._0_4_ = iVar1 >> 0x10;
        auVar170._4_4_ = iVar1 + iVar58 >> 0x10;
        auVar170._8_4_ = iVar116 >> 0x10;
        auVar170._12_4_ = iVar118 >> 0x10;
        iVar19 = uVar9 - 1;
        cVar163 = (char)(iVar13 >> 0x1f);
        cVar164 = cVar89 >> 7;
        iVar165 = iVar99 >> 0x10;
        iVar166 = iVar111 >> 0x10;
        iVar60 = iVar98 >> 0x10;
        iVar63 = iVar110 >> 0x10;
        iVar66 = iVar115 >> 0x10;
        iVar69 = iVar117 >> 0x10;
        auVar128._0_4_ = iVar60 + 1;
        auVar128._4_4_ = iVar63 + 1;
        auVar128._8_4_ = iVar66 + 1;
        auVar128._12_4_ = iVar69 + 1;
        auVar151._0_4_ = (iVar13 >> 0x10) + 1;
        auVar151._4_4_ = (iVar32 >> 0x10) + 1;
        auVar151._8_4_ = iVar165 + 1;
        auVar151._12_4_ = iVar166 + 1;
        uVar53 = uVar10 - 1;
        uVar85 = (undefined1)iVar19;
        uVar86 = (undefined1)((uint)iVar19 >> 8);
        uVar87 = (undefined1)((uint)iVar19 >> 0x10);
        uVar88 = (undefined1)((uint)iVar19 >> 0x18);
        auVar125._4_4_ = iVar63;
        auVar125._0_4_ = iVar60;
        auVar125._8_4_ = iVar66;
        auVar125._12_4_ = iVar69;
        auVar101[4] = uVar85;
        auVar101._0_4_ = iVar19;
        auVar101[5] = uVar86;
        auVar101[6] = uVar87;
        auVar101[7] = uVar88;
        auVar101[8] = uVar85;
        auVar101[9] = uVar86;
        auVar101[10] = uVar87;
        auVar101[0xb] = uVar88;
        auVar101[0xc] = uVar85;
        auVar101[0xd] = uVar86;
        auVar101[0xe] = uVar87;
        auVar101[0xf] = uVar88;
        auVar101 = NEON_smin(auVar170,auVar101,4);
        auVar123._0_4_ = auVar170._0_4_ + 1;
        auVar123._4_4_ = auVar170._4_4_ + 1;
        auVar123._8_4_ = auVar170._8_4_ + 1;
        auVar123._12_4_ = auVar170._12_4_ + 1;
        cVar90 = (char)(iVar143 >> 0x1f);
        cVar91 = (char)((uint)iVar146 >> 0x18);
        cVar92 = cVar91 >> 7;
        cVar93 = (char)((uint)iVar147 >> 0x18);
        cVar94 = cVar93 >> 7;
        cVar95 = (char)((uint)iVar148 >> 0x18);
        cVar96 = cVar95 >> 7;
        auVar172._0_4_ = (iVar143 >> 0x10) + 1;
        auVar172._4_4_ = (iVar146 >> 0x10) + 1;
        auVar172._8_4_ = (iVar147 >> 0x10) + 1;
        auVar172._12_4_ = (iVar148 >> 0x10) + 1;
        auVar144[4] = uVar85;
        auVar144._0_4_ = iVar19;
        auVar144[5] = uVar86;
        auVar144[6] = uVar87;
        auVar144[7] = uVar88;
        auVar144[8] = uVar85;
        auVar144[9] = uVar86;
        auVar144[10] = uVar87;
        auVar144[0xb] = uVar88;
        auVar144[0xc] = uVar85;
        auVar144[0xd] = uVar86;
        auVar144[0xe] = uVar87;
        auVar144[0xf] = uVar88;
        auVar144 = NEON_smin(auVar125,auVar144,4);
        auVar101 = NEON_smax(auVar101,ZEXT816(0),4);
        auVar150[4] = uVar85;
        auVar150._0_4_ = iVar19;
        auVar150[5] = uVar86;
        auVar150[6] = uVar87;
        auVar150[7] = uVar88;
        auVar150[8] = uVar85;
        auVar150[9] = uVar86;
        auVar150[10] = uVar87;
        auVar150[0xb] = uVar88;
        auVar150[0xc] = uVar85;
        auVar150[0xd] = uVar86;
        auVar150[0xe] = uVar87;
        auVar150[0xf] = uVar88;
        auVar169[2] = cVar163;
        auVar169._0_2_ = (short)((uint)iVar13 >> 0x10);
        auVar169[3] = cVar163;
        auVar169[4] = (char)((uint)iVar32 >> 0x10);
        auVar169[5] = cVar89;
        auVar169[6] = cVar164;
        auVar169[7] = cVar164;
        auVar169._8_4_ = iVar165;
        auVar169._12_4_ = iVar166;
        auVar150 = NEON_smin(auVar169,auVar150,4);
        local_130 = auVar101._0_4_;
        iStack_12c = auVar101._4_4_;
        auVar144 = NEON_smax(auVar144,ZEXT816(0),4);
        auVar162[4] = uVar85;
        auVar162._0_4_ = iVar19;
        auVar162[5] = uVar86;
        auVar162[6] = uVar87;
        auVar162[7] = uVar88;
        auVar162[8] = uVar85;
        auVar162[9] = uVar86;
        auVar162[10] = uVar87;
        auVar162[0xb] = uVar88;
        auVar162[0xc] = uVar85;
        auVar162[0xd] = uVar86;
        auVar162[0xe] = uVar87;
        auVar162[0xf] = uVar88;
        auVar160[2] = cVar90;
        auVar160._0_2_ = (short)((uint)iVar143 >> 0x10);
        auVar160[3] = cVar90;
        auVar160[4] = (char)((uint)iVar146 >> 0x10);
        auVar160[5] = cVar91;
        auVar160[6] = cVar92;
        auVar160[7] = cVar92;
        auVar160[8] = (char)((uint)iVar147 >> 0x10);
        auVar160[9] = cVar93;
        auVar160[10] = cVar94;
        auVar160[0xb] = cVar94;
        auVar160[0xc] = (char)((uint)iVar148 >> 0x10);
        auVar160[0xd] = cVar95;
        auVar160[0xe] = cVar96;
        auVar160[0xf] = cVar96;
        auVar162 = NEON_smin(auVar160,auVar162,4);
        auVar129[4] = uVar85;
        auVar129._0_4_ = iVar19;
        auVar129[5] = uVar86;
        auVar129[6] = uVar87;
        auVar129[7] = uVar88;
        auVar129[8] = uVar85;
        auVar129[9] = uVar86;
        auVar129[10] = uVar87;
        auVar129[0xb] = uVar88;
        auVar129[0xc] = uVar85;
        auVar129[0xd] = uVar86;
        auVar129[0xe] = uVar87;
        auVar129[0xf] = uVar88;
        auVar129 = NEON_smin(auVar172,auVar129,4);
        auVar150 = NEON_smax(auVar150,ZEXT816(0),4);
        bVar59 = (byte)((ulong)(ushort)iVar1 * 0xff00ff01 >> 0x28);
        bVar61 = (byte)((ulong)(ushort)(iVar1 + iVar58) * 0xff00ff01 >> 0x28);
        bVar62 = (byte)((ulong)(ushort)iVar116 * 0xff00ff01 >> 0x28);
        bVar64 = (byte)((ulong)(ushort)iVar118 * 0xff00ff01 >> 0x28);
        bVar65 = (byte)((ulong)(ushort)iVar98 * 0xff00ff01 >> 0x28);
        bVar67 = (byte)((ulong)(ushort)iVar110 * 0xff00ff01 >> 0x28);
        bVar68 = (byte)((ulong)(ushort)iVar115 * 0xff00ff01 >> 0x28);
        bVar70 = (byte)((ulong)(ushort)iVar117 * 0xff00ff01 >> 0x28);
        bVar71 = (byte)((ulong)(ushort)iVar13 * 0xff00ff01 >> 0x28);
        bVar72 = (byte)((ulong)(ushort)iVar32 * 0xff00ff01 >> 0x28);
        bVar73 = (byte)((ulong)(ushort)iVar99 * 0xff00ff01 >> 0x28);
        bVar74 = (byte)((ulong)(ushort)iVar111 * 0xff00ff01 >> 0x28);
        bVar75 = (byte)((ulong)(ushort)iVar143 * 0xff00ff01 >> 0x28);
        bVar76 = (byte)((ulong)(ushort)iVar146 * 0xff00ff01 >> 0x28);
        bVar77 = (byte)((ulong)(ushort)iVar147 * 0xff00ff01 >> 0x28);
        bVar78 = (byte)((ulong)(ushort)iVar148 * 0xff00ff01 >> 0x28);
        auVar154[4] = uVar85;
        auVar154._0_4_ = iVar19;
        auVar154[5] = uVar86;
        auVar154[6] = uVar87;
        auVar154[7] = uVar88;
        auVar154[8] = uVar85;
        auVar154[9] = uVar86;
        auVar154[10] = uVar87;
        auVar154[0xb] = uVar88;
        auVar154[0xc] = uVar85;
        auVar154[0xd] = uVar86;
        auVar154[0xe] = uVar87;
        auVar154[0xf] = uVar88;
        auVar154 = NEON_smin(auVar123,auVar154,4);
        auVar156[4] = uVar85;
        auVar156._0_4_ = iVar19;
        auVar156[5] = uVar86;
        auVar156[6] = uVar87;
        auVar156[7] = uVar88;
        auVar156[8] = uVar85;
        auVar156[9] = uVar86;
        auVar156[10] = uVar87;
        auVar156[0xb] = uVar88;
        auVar156[0xc] = uVar85;
        auVar156[0xd] = uVar86;
        auVar156[0xe] = uVar87;
        auVar156[0xf] = uVar88;
        auVar156 = NEON_smin(auVar128,auVar156,4);
        auVar162 = NEON_smax(auVar162,ZEXT816(0),4);
        auVar159[4] = uVar85;
        auVar159._0_4_ = iVar19;
        auVar159[5] = uVar86;
        auVar159[6] = uVar87;
        auVar159[7] = uVar88;
        auVar159[8] = uVar85;
        auVar159[9] = uVar86;
        auVar159[10] = uVar87;
        auVar159[0xb] = uVar88;
        auVar159[0xc] = uVar85;
        auVar159[0xd] = uVar86;
        auVar159[0xe] = uVar87;
        auVar159[0xf] = uVar88;
        auVar159 = NEON_smin(auVar151,auVar159,4);
        auVar145[0] = ~bVar59;
        auVar145[1] = ~bVar61;
        auVar145[2] = ~bVar62;
        auVar145[3] = ~bVar64;
        auVar145[4] = ~bVar65;
        auVar145[5] = ~bVar67;
        auVar145[6] = ~bVar68;
        auVar145[7] = ~bVar70;
        auVar145[8] = ~bVar71;
        auVar145[9] = ~bVar72;
        auVar145[10] = ~bVar73;
        auVar145[0xb] = ~bVar74;
        auVar145[0xc] = ~bVar75;
        auVar145[0xd] = ~bVar76;
        auVar145[0xe] = ~bVar77;
        auVar145[0xf] = ~bVar78;
        auVar160 = NEON_smax(auVar129,ZEXT816(0),4);
        auVar129 = NEON_smax(auVar154,ZEXT816(0),4);
        auVar159 = NEON_smax(auVar159,ZEXT816(0),4);
        local_170 = auVar129._0_4_;
        iStack_16c = auVar129._4_4_;
        auVar154 = NEON_smax(auVar156,ZEXT816(0),4);
        puVar31 = puVar56;
        do {
          uVar54 = (int)uVar51 * iVar57;
          uVar4 = (int)uVar54 >> 0x10;
          if (0xf < (int)uVar11) {
            uVar7 = uVar4;
            if ((int)uVar53 <= (int)uVar4) {
              uVar7 = uVar53;
            }
            uVar42 = uVar4 + 2;
            if ((int)uVar10 <= (int)(uVar4 + 2)) {
              uVar42 = uVar10;
            }
            if ((int)uVar42 < 2) {
              uVar42 = 1;
            }
            iVar1 = (uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU)) * uVar16;
            bVar161 = ~(byte)((uVar54 & 0xffff) / 0x101);
            iVar13 = (uVar42 - 1) * uVar16;
            uVar46 = (undefined1)((uVar54 & 0xffff) / 0x101);
            puVar35 = puVar31;
            uVar33 = (ulong)(uint)((int)uVar11 >> 4);
            iVar32 = 0;
            do {
              uVar33 = uVar33 - 1;
              iVar99 = iVar32 + iVar58 * 4;
              iVar111 = iVar32 + iVar58 * 5;
              iVar116 = iVar32 + iVar58 * 6;
              iVar118 = iVar32 + iVar58 * 7;
              iVar143 = iVar32 + iVar58 * 2;
              iVar146 = iVar32 + iVar58 * 3;
              iVar98 = iVar32 + iVar58 * 8;
              iVar110 = iVar32 + iVar58 * 9;
              iVar115 = iVar32 + iVar58 * 10;
              iVar117 = iVar32 + iVar58 * 0xb;
              iVar60 = iVar32 + iVar58 * 0xc;
              iVar63 = iVar32 + iVar58 * 0xd;
              iVar66 = iVar32 + iVar58 * 0xe;
              iVar69 = iVar32 + iVar58 * 0xf;
              auVar171._0_4_ = iVar99 >> 0x10;
              auVar171._4_4_ = iVar111 >> 0x10;
              auVar171._8_4_ = iVar116 >> 0x10;
              auVar171._12_4_ = iVar118 >> 0x10;
              auVar168._0_4_ = iVar32 >> 0x10;
              auVar168._4_4_ = iVar32 + iVar58 >> 0x10;
              auVar168._8_4_ = iVar143 >> 0x10;
              auVar168._12_4_ = iVar146 >> 0x10;
              auVar119._0_4_ = iVar98 >> 0x10;
              auVar119._4_4_ = iVar110 >> 0x10;
              auVar119._8_4_ = iVar115 >> 0x10;
              auVar119._12_4_ = iVar117 >> 0x10;
              auVar173[4] = uVar85;
              auVar173._0_4_ = iVar19;
              auVar173[5] = uVar86;
              auVar173[6] = uVar87;
              auVar173[7] = uVar88;
              auVar173[8] = uVar85;
              auVar173[9] = uVar86;
              auVar173[10] = uVar87;
              auVar173[0xb] = uVar88;
              auVar173[0xc] = uVar85;
              auVar173[0xd] = uVar86;
              auVar173[0xe] = uVar87;
              auVar173[0xf] = uVar88;
              auVar172 = NEON_smin(auVar171,auVar173,4);
              auVar21[4] = uVar85;
              auVar21._0_4_ = iVar19;
              auVar21[5] = uVar86;
              auVar21[6] = uVar87;
              auVar21[7] = uVar88;
              auVar21[8] = uVar85;
              auVar21[9] = uVar86;
              auVar21[10] = uVar87;
              auVar21[0xb] = uVar88;
              auVar21[0xc] = uVar85;
              auVar21[0xd] = uVar86;
              auVar21[0xe] = uVar87;
              auVar21[0xf] = uVar88;
              auVar169 = NEON_smin(auVar168,auVar21,4);
              auVar22[4] = uVar85;
              auVar22._0_4_ = iVar19;
              auVar22[5] = uVar86;
              auVar22[6] = uVar87;
              auVar22[7] = uVar88;
              auVar22[8] = uVar85;
              auVar22[9] = uVar86;
              auVar22[10] = uVar87;
              auVar22[0xb] = uVar88;
              auVar22[0xc] = uVar85;
              auVar22[0xd] = uVar86;
              auVar22[0xe] = uVar87;
              auVar22[0xf] = uVar88;
              auVar156 = NEON_smin(auVar119,auVar22,4);
              auVar173 = NEON_smax(auVar172,ZEXT816(0),4);
              auVar169 = NEON_smax(auVar169,ZEXT816(0),4);
              auVar170 = NEON_smax(auVar156,ZEXT816(0),4);
              auVar122._0_4_ = iVar60 >> 0x10;
              auVar122._4_4_ = iVar63 >> 0x10;
              auVar122._8_4_ = iVar66 >> 0x10;
              auVar122._12_4_ = iVar69 >> 0x10;
              auVar23[4] = uVar85;
              auVar23._0_4_ = iVar19;
              auVar23[5] = uVar86;
              auVar23[6] = uVar87;
              auVar23[7] = uVar88;
              auVar23[8] = uVar85;
              auVar23[9] = uVar86;
              auVar23[10] = uVar87;
              auVar23[0xb] = uVar88;
              auVar23[0xc] = uVar85;
              auVar23[0xd] = uVar86;
              auVar23[0xe] = uVar87;
              auVar23[0xf] = uVar88;
              auVar156 = NEON_smin(auVar122,auVar23,4);
              auVar123 = NEON_smax(auVar156,ZEXT816(0),4);
              auVar126._0_4_ = auVar122._0_4_ + 1;
              auVar126._4_4_ = auVar122._4_4_ + 1;
              auVar126._8_4_ = auVar122._8_4_ + 1;
              auVar126._12_4_ = auVar122._12_4_ + 1;
              auVar121._0_4_ = auVar168._0_4_ + 1;
              auVar121._4_4_ = auVar168._4_4_ + 1;
              auVar121._8_4_ = auVar168._8_4_ + 1;
              auVar121._12_4_ = auVar168._12_4_ + 1;
              auVar124._0_4_ = auVar119._0_4_ + 1;
              auVar124._4_4_ = auVar119._4_4_ + 1;
              auVar124._8_4_ = auVar119._8_4_ + 1;
              auVar124._12_4_ = auVar119._12_4_ + 1;
              auVar127._0_4_ = auVar171._0_4_ + 1;
              auVar127._4_4_ = auVar171._4_4_ + 1;
              auVar127._8_4_ = auVar171._8_4_ + 1;
              auVar127._12_4_ = auVar171._12_4_ + 1;
              auVar24[4] = uVar85;
              auVar24._0_4_ = iVar19;
              auVar24[5] = uVar86;
              auVar24[6] = uVar87;
              auVar24[7] = uVar88;
              auVar24[8] = uVar85;
              auVar24[9] = uVar86;
              auVar24[10] = uVar87;
              auVar24[0xb] = uVar88;
              auVar24[0xc] = uVar85;
              auVar24[0xd] = uVar86;
              auVar24[0xe] = uVar87;
              auVar24[0xf] = uVar88;
              auVar156 = NEON_smin(auVar121,auVar24,4);
              auVar25[4] = uVar85;
              auVar25._0_4_ = iVar19;
              auVar25[5] = uVar86;
              auVar25[6] = uVar87;
              auVar25[7] = uVar88;
              auVar25[8] = uVar85;
              auVar25[9] = uVar86;
              auVar25[10] = uVar87;
              auVar25[0xb] = uVar88;
              auVar25[0xc] = uVar85;
              auVar25[0xd] = uVar86;
              auVar25[0xe] = uVar87;
              auVar25[0xf] = uVar88;
              auVar125 = NEON_smin(auVar124,auVar25,4);
              auVar26[4] = uVar85;
              auVar26._0_4_ = iVar19;
              auVar26[5] = uVar86;
              auVar26[6] = uVar87;
              auVar26[7] = uVar88;
              auVar26[8] = uVar85;
              auVar26[9] = uVar86;
              auVar26[10] = uVar87;
              auVar26[0xb] = uVar88;
              auVar26[0xc] = uVar85;
              auVar26[0xd] = uVar86;
              auVar26[0xe] = uVar87;
              auVar26[0xf] = uVar88;
              auVar172 = NEON_smin(auVar127,auVar26,4);
              auVar128 = NEON_smax(auVar156,ZEXT816(0),4);
              auVar27[4] = uVar85;
              auVar27._0_4_ = iVar19;
              auVar27[5] = uVar86;
              auVar27[6] = uVar87;
              auVar27[7] = uVar88;
              auVar27[8] = uVar85;
              auVar27[9] = uVar86;
              auVar27[10] = uVar87;
              auVar27[0xb] = uVar88;
              auVar27[0xc] = uVar85;
              auVar27[0xd] = uVar86;
              auVar27[0xe] = uVar87;
              auVar27[0xf] = uVar88;
              auVar156 = NEON_smin(auVar126,auVar27,4);
              auVar125 = NEON_smax(auVar125,ZEXT816(0),4);
              auVar156 = NEON_smax(auVar156,ZEXT816(0),4);
              auVar172 = NEON_smax(auVar172,ZEXT816(0),4);
              bVar134 = (byte)((ulong)(ushort)iVar98 * 0xff00ff01 >> 0x28);
              bVar136 = (byte)((ulong)(ushort)iVar110 * 0xff00ff01 >> 0x28);
              bVar137 = (byte)((ulong)(ushort)iVar115 * 0xff00ff01 >> 0x28);
              bVar138 = (byte)((ulong)(ushort)iVar117 * 0xff00ff01 >> 0x28);
              bVar139 = (byte)((ulong)(ushort)iVar60 * 0xff00ff01 >> 0x28);
              bVar140 = (byte)((ulong)(ushort)iVar63 * 0xff00ff01 >> 0x28);
              bVar141 = (byte)((ulong)(ushort)iVar66 * 0xff00ff01 >> 0x28);
              bVar142 = (byte)((ulong)(ushort)iVar69 * 0xff00ff01 >> 0x28);
              uVar83 = CONCAT17(bVar142,CONCAT16(bVar141,CONCAT15(bVar140,CONCAT14(bVar139,CONCAT13(
                                                  bVar138,CONCAT12(bVar137,CONCAT11(bVar136,bVar134)
                                                                  ))))));
              bVar134 = ~bVar134;
              bVar136 = ~bVar136;
              bVar137 = ~bVar137;
              bVar138 = ~bVar138;
              bVar139 = ~bVar139;
              bVar140 = ~bVar140;
              bVar141 = ~bVar141;
              bVar142 = ~bVar142;
              bVar97 = (byte)((ulong)(ushort)iVar32 * 0xff00ff01 >> 0x28);
              bVar106 = (byte)((ulong)(ushort)(iVar32 + iVar58) * 0xff00ff01 >> 0x28);
              bVar107 = (byte)((ulong)(ushort)iVar143 * 0xff00ff01 >> 0x28);
              bVar108 = (byte)((ulong)(ushort)iVar146 * 0xff00ff01 >> 0x28);
              bVar109 = (byte)((ulong)(ushort)iVar99 * 0xff00ff01 >> 0x28);
              bVar112 = (byte)((ulong)(ushort)iVar111 * 0xff00ff01 >> 0x28);
              bVar113 = (byte)((ulong)(ushort)iVar116 * 0xff00ff01 >> 0x28);
              bVar114 = (byte)((ulong)(ushort)iVar118 * 0xff00ff01 >> 0x28);
              uVar100 = CONCAT17(bVar114,CONCAT16(bVar113,CONCAT15(bVar112,CONCAT14(bVar109,CONCAT13
                                                  (bVar108,CONCAT12(bVar107,CONCAT11(bVar106,bVar97)
                                                                   ))))));
              bVar97 = ~bVar97;
              bVar106 = ~bVar106;
              bVar107 = ~bVar107;
              bVar108 = ~bVar108;
              bVar109 = ~bVar109;
              bVar112 = ~bVar112;
              bVar113 = ~bVar113;
              bVar114 = ~bVar114;
              auVar151 = NEON_umull(CONCAT17(*(undefined1 *)(lVar15 + (auVar172._12_4_ + iVar13)),
                                             CONCAT16(*(undefined1 *)
                                                       (lVar15 + (auVar172._8_4_ + iVar13)),
                                                      CONCAT15(*(undefined1 *)
                                                                (lVar15 + (auVar172._4_4_ + iVar13))
                                                               ,CONCAT14(*(undefined1 *)
                                                                          (lVar15 + (auVar172._0_4_
                                                                                    + iVar13)),
                                                                         CONCAT13(*(undefined1 *)
                                                                                   (lVar15 + (
                                                  auVar128._12_4_ + iVar13)),
                                                  CONCAT12(*(undefined1 *)
                                                            (lVar15 + (auVar128._8_4_ + iVar13)),
                                                           CONCAT11(*(undefined1 *)
                                                                     (lVar15 + (auVar128._4_4_ +
                                                                               iVar13)),
                                                                    *(undefined1 *)
                                                                     (lVar15 + (auVar128._0_4_ +
                                                                               iVar13))))))))),
                                    uVar100,1);
              auVar128 = NEON_umull(CONCAT17(*(undefined1 *)(lVar15 + (auVar172._12_4_ + iVar1)),
                                             CONCAT16(*(undefined1 *)
                                                       (lVar15 + (auVar172._8_4_ + iVar1)),
                                                      CONCAT15(*(undefined1 *)
                                                                (lVar15 + (auVar172._4_4_ + iVar1)),
                                                               CONCAT14(*(undefined1 *)
                                                                         (lVar15 + (auVar172._0_4_ +
                                                                                   iVar1)),
                                                                        CONCAT13(*(undefined1 *)
                                                                                  (lVar15 + (
                                                  auVar128._12_4_ + iVar1)),
                                                  CONCAT12(*(undefined1 *)
                                                            (lVar15 + (auVar128._8_4_ + iVar1)),
                                                           CONCAT11(*(undefined1 *)
                                                                     (lVar15 + (auVar128._4_4_ +
                                                                               iVar1)),
                                                                    *(undefined1 *)
                                                                     (lVar15 + (auVar128._0_4_ +
                                                                               iVar1))))))))),
                                    uVar100,1);
              auVar172 = NEON_umull(CONCAT17(*(undefined1 *)(lVar15 + (auVar156._12_4_ + iVar1)),
                                             CONCAT16(*(undefined1 *)
                                                       (lVar15 + (auVar156._8_4_ + iVar1)),
                                                      CONCAT15(*(undefined1 *)
                                                                (lVar15 + (auVar156._4_4_ + iVar1)),
                                                               CONCAT14(*(undefined1 *)
                                                                         (lVar15 + (auVar156._0_4_ +
                                                                                   iVar1)),
                                                                        CONCAT13(*(undefined1 *)
                                                                                  (lVar15 + (
                                                  auVar125._12_4_ + iVar1)),
                                                  CONCAT12(*(undefined1 *)
                                                            (lVar15 + (auVar125._8_4_ + iVar1)),
                                                           CONCAT11(*(undefined1 *)
                                                                     (lVar15 + (auVar125._4_4_ +
                                                                               iVar1)),
                                                                    *(undefined1 *)
                                                                     (lVar15 + (auVar125._0_4_ +
                                                                               iVar1))))))))),uVar83
                                    ,1);
              auVar156 = NEON_umull(CONCAT17(*(undefined1 *)(lVar15 + (auVar156._12_4_ + iVar13)),
                                             CONCAT16(*(undefined1 *)
                                                       (lVar15 + (auVar156._8_4_ + iVar13)),
                                                      CONCAT15(*(undefined1 *)
                                                                (lVar15 + (auVar156._4_4_ + iVar13))
                                                               ,CONCAT14(*(undefined1 *)
                                                                          (lVar15 + (auVar156._0_4_
                                                                                    + iVar13)),
                                                                         CONCAT13(*(undefined1 *)
                                                                                   (lVar15 + (
                                                  auVar125._12_4_ + iVar13)),
                                                  CONCAT12(*(undefined1 *)
                                                            (lVar15 + (auVar125._8_4_ + iVar13)),
                                                           CONCAT11(*(undefined1 *)
                                                                     (lVar15 + (auVar125._4_4_ +
                                                                               iVar13)),
                                                                    *(undefined1 *)
                                                                     (lVar15 + (auVar125._0_4_ +
                                                                               iVar13))))))))),
                                    uVar83,1);
              auVar152._0_2_ =
                   auVar151._0_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar169._0_4_ + iVar13)) * (ushort)bVar97;
              auVar152._2_2_ =
                   auVar151._2_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar169._4_4_ + iVar13)) * (ushort)bVar106;
              auVar152._4_2_ =
                   auVar151._4_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar169._8_4_ + iVar13)) * (ushort)bVar107;
              auVar152._6_2_ =
                   auVar151._6_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar169._12_4_ + iVar13)) * (ushort)bVar108;
              auVar152._8_2_ =
                   auVar151._8_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar173._0_4_ + iVar13)) * (ushort)bVar109;
              auVar152._10_2_ =
                   auVar151._10_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar173._4_4_ + iVar13)) * (ushort)bVar112;
              auVar152._12_2_ =
                   auVar151._12_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar173._8_4_ + iVar13)) * (ushort)bVar113;
              auVar152._14_2_ =
                   auVar151._14_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar173._12_4_ + iVar13)) * (ushort)bVar114;
              auVar157._0_2_ =
                   auVar128._0_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar169._0_4_ + iVar1)) * (ushort)bVar97;
              auVar157._2_2_ =
                   auVar128._2_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar169._4_4_ + iVar1)) * (ushort)bVar106;
              auVar157._4_2_ =
                   auVar128._4_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar169._8_4_ + iVar1)) * (ushort)bVar107;
              auVar157._6_2_ =
                   auVar128._6_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar169._12_4_ + iVar1)) * (ushort)bVar108;
              auVar157._8_2_ =
                   auVar128._8_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar173._0_4_ + iVar1)) * (ushort)bVar109;
              auVar157._10_2_ =
                   auVar128._10_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar173._4_4_ + iVar1)) * (ushort)bVar112;
              auVar157._12_2_ =
                   auVar128._12_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar173._8_4_ + iVar1)) * (ushort)bVar113;
              auVar157._14_2_ =
                   auVar128._14_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar173._12_4_ + iVar1)) * (ushort)bVar114;
              auVar120._0_2_ =
                   auVar172._0_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar170._0_4_ + iVar1)) * (ushort)bVar134;
              auVar120._2_2_ =
                   auVar172._2_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar170._4_4_ + iVar1)) * (ushort)bVar136;
              auVar120._4_2_ =
                   auVar172._4_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar170._8_4_ + iVar1)) * (ushort)bVar137;
              auVar120._6_2_ =
                   auVar172._6_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar170._12_4_ + iVar1)) * (ushort)bVar138;
              auVar120._8_2_ =
                   auVar172._8_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar123._0_4_ + iVar1)) * (ushort)bVar139;
              auVar120._10_2_ =
                   auVar172._10_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar123._4_4_ + iVar1)) * (ushort)bVar140;
              auVar120._12_2_ =
                   auVar172._12_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar123._8_4_ + iVar1)) * (ushort)bVar141;
              auVar120._14_2_ =
                   auVar172._14_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar123._12_4_ + iVar1)) * (ushort)bVar142;
              auVar130._0_8_ =
                   CONCAT26(auVar156._6_2_ +
                            (ushort)*(byte *)(lVar15 + (auVar170._12_4_ + iVar13)) * (ushort)bVar138
                            ,CONCAT24(auVar156._4_2_ +
                                      (ushort)*(byte *)(lVar15 + (auVar170._8_4_ + iVar13)) *
                                      (ushort)bVar137,
                                      CONCAT22(auVar156._2_2_ +
                                               (ushort)*(byte *)(lVar15 + (auVar170._4_4_ + iVar13))
                                               * (ushort)bVar136,
                                               auVar156._0_2_ +
                                               (ushort)*(byte *)(lVar15 + (auVar170._0_4_ + iVar13))
                                               * (ushort)bVar134)));
              auVar130._8_2_ =
                   auVar156._8_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar123._0_4_ + iVar13)) * (ushort)bVar139;
              auVar130._10_2_ =
                   auVar156._10_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar123._4_4_ + iVar13)) * (ushort)bVar140;
              auVar130._12_2_ =
                   auVar156._12_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar123._8_4_ + iVar13)) * (ushort)bVar141;
              auVar130._14_2_ =
                   auVar156._14_2_ +
                   (ushort)*(byte *)(lVar15 + (auVar123._12_4_ + iVar13)) * (ushort)bVar142;
              auVar156 = NEON_urshr(auVar152,8,2);
              auVar169 = NEON_urshr(auVar157,8,2);
              auVar172 = NEON_urshr(auVar120,8,2);
              auVar123 = NEON_urshr(auVar130,8,2);
              uVar100 = NEON_raddhn(auVar156._0_8_,auVar156,auVar152,2);
              uVar149 = CONCAT17(uVar46,CONCAT16(uVar46,CONCAT15(uVar46,CONCAT14(uVar46,CONCAT13(
                                                  uVar46,CONCAT12(uVar46,CONCAT11(uVar46,uVar46)))))
                                                ));
              uVar135 = NEON_raddhn(auVar169._0_8_,auVar169,auVar157,2);
              uVar83 = NEON_raddhn(auVar130._0_8_,auVar123,auVar130,2);
              uVar153 = NEON_raddhn(auVar172._0_8_,auVar172,auVar120,2);
              auVar156 = NEON_umull(uVar100,uVar149,1);
              auVar169 = NEON_umull(uVar83,uVar149,1);
              auVar102._0_8_ =
                   CONCAT26(auVar156._6_2_ +
                            (ushort)(byte)((ulong)uVar135 >> 0x18) * (ushort)bVar161,
                            CONCAT24(auVar156._4_2_ +
                                     (ushort)(byte)((ulong)uVar135 >> 0x10) * (ushort)bVar161,
                                     CONCAT22(auVar156._2_2_ +
                                              (ushort)(byte)((ulong)uVar135 >> 8) * (ushort)bVar161,
                                              auVar156._0_2_ +
                                              (ushort)(byte)uVar135 * (ushort)bVar161)));
              auVar102._8_2_ =
                   auVar156._8_2_ + (ushort)(byte)((ulong)uVar135 >> 0x20) * (ushort)bVar161;
              auVar102._10_2_ =
                   auVar156._10_2_ + (ushort)(byte)((ulong)uVar135 >> 0x28) * (ushort)bVar161;
              auVar102._12_2_ =
                   auVar156._12_2_ + (ushort)(byte)((ulong)uVar135 >> 0x30) * (ushort)bVar161;
              auVar102._14_2_ =
                   auVar156._14_2_ + (ushort)(byte)((ulong)uVar135 >> 0x38) * (ushort)bVar161;
              auVar131._0_2_ = auVar169._0_2_ + (ushort)(byte)uVar153 * (ushort)bVar161;
              auVar131._2_2_ =
                   auVar169._2_2_ + (ushort)(byte)((ulong)uVar153 >> 8) * (ushort)bVar161;
              auVar131._4_2_ =
                   auVar169._4_2_ + (ushort)(byte)((ulong)uVar153 >> 0x10) * (ushort)bVar161;
              auVar131._6_2_ =
                   auVar169._6_2_ + (ushort)(byte)((ulong)uVar153 >> 0x18) * (ushort)bVar161;
              auVar131._8_2_ =
                   auVar169._8_2_ + (ushort)(byte)((ulong)uVar153 >> 0x20) * (ushort)bVar161;
              auVar131._10_2_ =
                   auVar169._10_2_ + (ushort)(byte)((ulong)uVar153 >> 0x28) * (ushort)bVar161;
              auVar131._12_2_ =
                   auVar169._12_2_ + (ushort)(byte)((ulong)uVar153 >> 0x30) * (ushort)bVar161;
              auVar131._14_2_ =
                   auVar169._14_2_ + (ushort)(byte)((ulong)uVar153 >> 0x38) * (ushort)bVar161;
              auVar156 = NEON_urshr(auVar102,8,2);
              auVar169 = NEON_urshr(auVar131,8,2);
              auVar103._0_8_ = NEON_raddhn(auVar102._0_8_,auVar156,auVar102,2);
              auVar103[8] = (char)((ushort)(auVar169._0_2_ + auVar131._0_2_ + 0x80) >> 8);
              auVar103[9] = (char)((ushort)(auVar169._2_2_ + auVar131._2_2_ + 0x80) >> 8);
              auVar103[10] = (char)((ushort)(auVar169._4_2_ + auVar131._4_2_ + 0x80) >> 8);
              auVar103[0xb] = (char)((ushort)(auVar169._6_2_ + auVar131._6_2_ + 0x80) >> 8);
              auVar103[0xc] = (char)((ushort)(auVar169._8_2_ + auVar131._8_2_ + 0x80) >> 8);
              auVar103[0xd] = (char)((ushort)(auVar169._10_2_ + auVar131._10_2_ + 0x80) >> 8);
              auVar103[0xe] = (char)((ushort)(auVar169._12_2_ + auVar131._12_2_ + 0x80) >> 8);
              auVar103[0xf] = (char)((ushort)(auVar169._14_2_ + auVar131._14_2_ + 0x80) >> 8);
              puVar35[1] = auVar103._8_8_;
              *puVar35 = auVar103._0_8_;
              puVar35 = puVar35 + 2;
              iVar32 = iVar32 + iVar58 * 0x10;
            } while (uVar33 != 0);
          }
          if ((uVar11 & 0xf) != 0) {
            uVar7 = uVar4;
            if ((int)uVar53 <= (int)uVar4) {
              uVar7 = uVar53;
            }
            uVar42 = uVar4 + 2;
            if ((int)uVar10 <= (int)(uVar4 + 2)) {
              uVar42 = uVar10;
            }
            iVar1 = (uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU)) * uVar16;
            if ((int)uVar42 < 2) {
              uVar42 = 1;
            }
            local_160 = auVar162._0_4_;
            iStack_15c = auVar162._4_4_;
            iStack_158 = auVar162._8_4_;
            iStack_154 = auVar162._12_4_;
            iVar13 = (uVar42 - 1) * uVar16;
            iVar32 = auVar144._0_4_ + iVar1;
            iVar99 = auVar144._4_4_ + iVar1;
            lVar50 = (long)iVar32;
            auVar28[1] = bVar61;
            auVar28[0] = bVar59;
            auVar28[2] = bVar62;
            auVar28[3] = bVar64;
            auVar28[4] = bVar65;
            auVar28[5] = bVar67;
            auVar28[6] = bVar68;
            auVar28[7] = bVar70;
            auVar28[8] = bVar71;
            auVar28[9] = bVar72;
            auVar28[10] = bVar73;
            auVar28[0xb] = bVar74;
            auVar28[0xc] = bVar75;
            auVar28[0xd] = bVar76;
            auVar28[0xe] = bVar77;
            auVar28[0xf] = bVar78;
            auVar29[1] = bVar61;
            auVar29[0] = bVar59;
            auVar29[2] = bVar62;
            auVar29[3] = bVar64;
            auVar29[4] = bVar65;
            auVar29[5] = bVar67;
            auVar29[6] = bVar68;
            auVar29[7] = bVar70;
            auVar29[8] = bVar71;
            auVar29[9] = bVar72;
            auVar29[10] = bVar73;
            auVar29[0xb] = bVar74;
            auVar29[0xc] = bVar75;
            auVar29[0xd] = bVar76;
            auVar29[0xe] = bVar77;
            auVar29[0xf] = bVar78;
            auVar156 = NEON_ext(auVar28,auVar29,8,1);
            auVar123 = NEON_umull(CONCAT17(*(undefined1 *)(lVar15 + (auVar154._12_4_ + iVar13)),
                                           CONCAT16(*(undefined1 *)
                                                     (lVar15 + (auVar154._8_4_ + iVar13)),
                                                    CONCAT15(*(undefined1 *)
                                                              (lVar15 + (auVar154._4_4_ + iVar13)),
                                                             CONCAT14(*(undefined1 *)
                                                                       (lVar15 + (auVar154._0_4_ +
                                                                                 iVar13)),
                                                                      CONCAT13(*(undefined1 *)
                                                                                (lVar15 + (auVar129.
                                                  _12_4_ + iVar13)),
                                                  CONCAT12(*(undefined1 *)
                                                            (lVar15 + (auVar129._8_4_ + iVar13)),
                                                           CONCAT11(*(undefined1 *)
                                                                     (lVar15 + (iStack_16c + iVar13)
                                                                     ),*(undefined1 *)
                                                                        (lVar15 + (local_170 +
                                                                                  iVar13))))))))),
                                  CONCAT17(bVar70,CONCAT16(bVar68,CONCAT15(bVar67,CONCAT14(bVar65,
                                                  CONCAT13(bVar64,CONCAT12(bVar62,CONCAT11(bVar61,
                                                  bVar59))))))),1);
            auVar169 = NEON_ext(auVar145,auVar145,8,1);
            auVar172 = NEON_umull(CONCAT17(*(undefined1 *)(lVar15 + (auVar154._12_4_ + iVar1)),
                                           CONCAT16(*(undefined1 *)
                                                     (lVar15 + (auVar154._8_4_ + iVar1)),
                                                    CONCAT15(*(undefined1 *)
                                                              (lVar15 + (auVar154._4_4_ + iVar1)),
                                                             CONCAT14(*(undefined1 *)
                                                                       (lVar15 + (auVar154._0_4_ +
                                                                                 iVar1)),
                                                                      CONCAT13(*(undefined1 *)
                                                                                (lVar15 + (auVar129.
                                                  _12_4_ + iVar1)),
                                                  CONCAT12(*(undefined1 *)
                                                            (lVar15 + (auVar129._8_4_ + iVar1)),
                                                           CONCAT11(*(undefined1 *)
                                                                     (lVar15 + (iStack_16c + iVar1))
                                                                    ,*(undefined1 *)
                                                                      (lVar15 + (local_170 + iVar1))
                                                                   ))))))),
                                  CONCAT17(bVar70,CONCAT16(bVar68,CONCAT15(bVar67,CONCAT14(bVar65,
                                                  CONCAT13(bVar64,CONCAT12(bVar62,CONCAT11(bVar61,
                                                  bVar59))))))),1);
            auVar125 = NEON_umull(CONCAT17(*(undefined1 *)(lVar15 + (auVar160._12_4_ + iVar1)),
                                           CONCAT16(*(undefined1 *)
                                                     (lVar15 + (auVar160._8_4_ + iVar1)),
                                                    CONCAT15(*(undefined1 *)
                                                              (lVar15 + (auVar160._4_4_ + iVar1)),
                                                             CONCAT14(*(undefined1 *)
                                                                       (lVar15 + (auVar160._0_4_ +
                                                                                 iVar1)),
                                                                      CONCAT13(*(undefined1 *)
                                                                                (lVar15 + (auVar159.
                                                  _12_4_ + iVar1)),
                                                  CONCAT12(*(undefined1 *)
                                                            (lVar15 + (auVar159._8_4_ + iVar1)),
                                                           CONCAT11(*(undefined1 *)
                                                                     (lVar15 + (auVar159._4_4_ +
                                                                               iVar1)),
                                                                    *(undefined1 *)
                                                                     (lVar15 + (auVar159._0_4_ +
                                                                               iVar1))))))))),
                                  auVar156._0_8_,1);
            auVar156 = NEON_umull(CONCAT17(*(undefined1 *)(lVar15 + (auVar160._12_4_ + iVar13)),
                                           CONCAT16(*(undefined1 *)
                                                     (lVar15 + (auVar160._8_4_ + iVar13)),
                                                    CONCAT15(*(undefined1 *)
                                                              (lVar15 + (auVar160._4_4_ + iVar13)),
                                                             CONCAT14(*(undefined1 *)
                                                                       (lVar15 + (auVar160._0_4_ +
                                                                                 iVar13)),
                                                                      CONCAT13(*(undefined1 *)
                                                                                (lVar15 + (auVar159.
                                                  _12_4_ + iVar13)),
                                                  CONCAT12(*(undefined1 *)
                                                            (lVar15 + (auVar159._8_4_ + iVar13)),
                                                           CONCAT11(*(undefined1 *)
                                                                     (lVar15 + (auVar159._4_4_ +
                                                                               iVar13)),
                                                                    *(undefined1 *)
                                                                     (lVar15 + (auVar159._0_4_ +
                                                                               iVar13))))))))),
                                  auVar156._0_8_,1);
            auVar158._0_2_ =
                 auVar123._0_2_ +
                 (ushort)*(byte *)(lVar15 + (local_130 + iVar13)) * (ushort)auVar145[0];
            auVar158._2_2_ =
                 auVar123._2_2_ +
                 (ushort)*(byte *)(lVar15 + (iStack_12c + iVar13)) * (ushort)auVar145[1];
            auVar158._4_2_ =
                 auVar123._4_2_ +
                 (ushort)*(byte *)(lVar15 + (auVar101._8_4_ + iVar13)) * (ushort)auVar145[2];
            auVar158._6_2_ =
                 auVar123._6_2_ +
                 (ushort)*(byte *)(lVar15 + (auVar101._12_4_ + iVar13)) * (ushort)auVar145[3];
            auVar158._8_2_ =
                 auVar123._8_2_ +
                 (ushort)*(byte *)(lVar15 + (auVar144._0_4_ + iVar13)) * (ushort)auVar145[4];
            auVar158._10_2_ =
                 auVar123._10_2_ +
                 (ushort)*(byte *)(lVar15 + (auVar144._4_4_ + iVar13)) * (ushort)auVar145[5];
            auVar158._12_2_ =
                 auVar123._12_2_ +
                 (ushort)*(byte *)(lVar15 + (auVar144._8_4_ + iVar13)) * (ushort)auVar145[6];
            auVar158._14_2_ =
                 auVar123._14_2_ +
                 (ushort)*(byte *)(lVar15 + (auVar144._12_4_ + iVar13)) * (ushort)auVar145[7];
            auVar155._0_2_ =
                 auVar172._0_2_ +
                 (ushort)*(byte *)(lVar15 + (local_130 + iVar1)) * (ushort)auVar145[0];
            auVar155._2_2_ =
                 auVar172._2_2_ +
                 (ushort)*(byte *)(lVar15 + (iStack_12c + iVar1)) * (ushort)auVar145[1];
            auVar155._4_2_ =
                 auVar172._4_2_ +
                 (ushort)*(byte *)(lVar15 + (auVar101._8_4_ + iVar1)) * (ushort)auVar145[2];
            auVar155._6_2_ =
                 auVar172._6_2_ +
                 (ushort)*(byte *)(lVar15 + (auVar101._12_4_ + iVar1)) * (ushort)auVar145[3];
            auVar155._8_2_ =
                 auVar172._8_2_ +
                 (ushort)*(byte *)(lVar15 + CONCAT17((char)((ulong)lVar50 >> 0x38),
                                                     CONCAT16((char)((ulong)lVar50 >> 0x30),
                                                              CONCAT15((char)((ulong)lVar50 >> 0x28)
                                                                       ,CONCAT14((char)((ulong)
                                                  lVar50 >> 0x20),iVar32))))) * (ushort)auVar145[4];
            auVar155._10_2_ =
                 auVar172._10_2_ +
                 (ushort)*(byte *)(lVar15 + (int)(CONCAT17((char)((uint)iVar99 >> 0x18),
                                                           CONCAT16((char)((uint)iVar99 >> 0x10),
                                                                    CONCAT15((char)((uint)iVar99 >>
                                                                                   8),CONCAT14((char
                                                  )iVar99,iVar32)))) >> 0x20)) * (ushort)auVar145[5]
            ;
            auVar155._12_2_ =
                 auVar172._12_2_ +
                 (ushort)*(byte *)(lVar15 + (auVar144._8_4_ + iVar1)) * (ushort)auVar145[6];
            auVar155._14_2_ =
                 auVar172._14_2_ +
                 (ushort)*(byte *)(lVar15 + (auVar144._12_4_ + iVar1)) * (ushort)auVar145[7];
            auVar104._0_8_ =
                 CONCAT26(auVar156._6_2_ +
                          (ushort)*(byte *)(lVar15 + (auVar150._12_4_ + iVar13)) *
                          (ushort)auVar169[3],
                          CONCAT24(auVar156._4_2_ +
                                   (ushort)*(byte *)(lVar15 + (auVar150._8_4_ + iVar13)) *
                                   (ushort)auVar169[2],
                                   CONCAT22(auVar156._2_2_ +
                                            (ushort)*(byte *)(lVar15 + (auVar150._4_4_ + iVar13)) *
                                            (ushort)auVar169[1],
                                            auVar156._0_2_ +
                                            (ushort)*(byte *)(lVar15 + (auVar150._0_4_ + iVar13)) *
                                            (ushort)auVar169[0])));
            auVar104._8_2_ =
                 auVar156._8_2_ +
                 (ushort)*(byte *)(lVar15 + (local_160 + iVar13)) * (ushort)auVar169[4];
            auVar104._10_2_ =
                 auVar156._10_2_ +
                 (ushort)*(byte *)(lVar15 + (iStack_15c + iVar13)) * (ushort)auVar169[5];
            auVar104._12_2_ =
                 auVar156._12_2_ +
                 (ushort)*(byte *)(lVar15 + (iStack_158 + iVar13)) * (ushort)auVar169[6];
            auVar104._14_2_ =
                 auVar156._14_2_ +
                 (ushort)*(byte *)(lVar15 + (iStack_154 + iVar13)) * (ushort)auVar169[7];
            bVar161 = ~(byte)((uVar54 & 0xffff) / 0x101);
            auVar156 = NEON_urshr(auVar158,8,2);
            auVar167._0_2_ =
                 auVar125._0_2_ +
                 (ushort)*(byte *)(lVar15 + (auVar150._0_4_ + iVar1)) * (ushort)auVar169[0];
            auVar167._2_2_ =
                 auVar125._2_2_ +
                 (ushort)*(byte *)(lVar15 + (auVar150._4_4_ + iVar1)) * (ushort)auVar169[1];
            auVar167._4_2_ =
                 auVar125._4_2_ +
                 (ushort)*(byte *)(lVar15 + (auVar150._8_4_ + iVar1)) * (ushort)auVar169[2];
            auVar167._6_2_ =
                 auVar125._6_2_ +
                 (ushort)*(byte *)(lVar15 + (auVar150._12_4_ + iVar1)) * (ushort)auVar169[3];
            auVar167._8_2_ =
                 auVar125._8_2_ +
                 (ushort)*(byte *)(lVar15 + (local_160 + iVar1)) * (ushort)auVar169[4];
            auVar167._10_2_ =
                 auVar125._10_2_ +
                 (ushort)*(byte *)(lVar15 + (iStack_15c + iVar1)) * (ushort)auVar169[5];
            auVar167._12_2_ =
                 auVar125._12_2_ +
                 (ushort)*(byte *)(lVar15 + (iStack_158 + iVar1)) * (ushort)auVar169[6];
            auVar167._14_2_ =
                 auVar125._14_2_ +
                 (ushort)*(byte *)(lVar15 + (iStack_154 + iVar1)) * (ushort)auVar169[7];
            auVar169 = NEON_urshr(auVar155,8,2);
            auVar172 = NEON_urshr(auVar104,8,2);
            uVar83 = NEON_raddhn(auVar156._0_8_,auVar156,auVar158,2);
            uVar46 = (undefined1)((uVar54 & 0xffff) / 0x101);
            uVar149 = CONCAT17(uVar46,CONCAT16(uVar46,CONCAT15(uVar46,CONCAT14(uVar46,CONCAT13(
                                                  uVar46,CONCAT12(uVar46,CONCAT11(uVar46,uVar46)))))
                                              ));
            auVar156 = NEON_urshr(auVar167,8,2);
            uVar135 = NEON_raddhn(auVar169._0_8_,auVar169,auVar155,2);
            uVar100 = NEON_raddhn(auVar104._0_8_,auVar172,auVar104,2);
            auVar169 = NEON_umull(uVar83,uVar149,1);
            uVar83 = NEON_raddhn(auVar156._0_8_,auVar156,auVar167,2);
            auVar156 = NEON_umull(uVar100,uVar149,1);
            auVar132._0_8_ =
                 CONCAT26(auVar169._6_2_ + (ushort)(byte)((ulong)uVar135 >> 0x18) * (ushort)bVar161,
                          CONCAT24(auVar169._4_2_ +
                                   (ushort)(byte)((ulong)uVar135 >> 0x10) * (ushort)bVar161,
                                   CONCAT22(auVar169._2_2_ +
                                            (ushort)(byte)((ulong)uVar135 >> 8) * (ushort)bVar161,
                                            auVar169._0_2_ + (ushort)(byte)uVar135 * (ushort)bVar161
                                           )));
            auVar132._8_2_ =
                 auVar169._8_2_ + (ushort)(byte)((ulong)uVar135 >> 0x20) * (ushort)bVar161;
            auVar132._10_2_ =
                 auVar169._10_2_ + (ushort)(byte)((ulong)uVar135 >> 0x28) * (ushort)bVar161;
            auVar132._12_2_ =
                 auVar169._12_2_ + (ushort)(byte)((ulong)uVar135 >> 0x30) * (ushort)bVar161;
            auVar132._14_2_ =
                 auVar169._14_2_ + (ushort)(byte)((ulong)uVar135 >> 0x38) * (ushort)bVar161;
            auVar105._0_2_ = auVar156._0_2_ + (ushort)(byte)uVar83 * (ushort)bVar161;
            auVar105._2_2_ = auVar156._2_2_ + (ushort)(byte)((ulong)uVar83 >> 8) * (ushort)bVar161;
            auVar105._4_2_ =
                 auVar156._4_2_ + (ushort)(byte)((ulong)uVar83 >> 0x10) * (ushort)bVar161;
            auVar105._6_2_ =
                 auVar156._6_2_ + (ushort)(byte)((ulong)uVar83 >> 0x18) * (ushort)bVar161;
            auVar105._8_2_ =
                 auVar156._8_2_ + (ushort)(byte)((ulong)uVar83 >> 0x20) * (ushort)bVar161;
            auVar105._10_2_ =
                 auVar156._10_2_ + (ushort)(byte)((ulong)uVar83 >> 0x28) * (ushort)bVar161;
            auVar105._12_2_ =
                 auVar156._12_2_ + (ushort)(byte)((ulong)uVar83 >> 0x30) * (ushort)bVar161;
            auVar105._14_2_ =
                 auVar156._14_2_ + (ushort)(byte)((ulong)uVar83 >> 0x38) * (ushort)bVar161;
            auVar156 = NEON_urshr(auVar132,8,2);
            auVar169 = NEON_urshr(auVar105,8,2);
            auVar133._0_8_ = NEON_raddhn(auVar132._0_8_,auVar156,auVar132,2);
            auVar133[8] = (char)((ushort)(auVar169._0_2_ + auVar105._0_2_ + 0x80) >> 8);
            auVar133[9] = (char)((ushort)(auVar169._2_2_ + auVar105._2_2_ + 0x80) >> 8);
            auVar133[10] = (char)((ushort)(auVar169._4_2_ + auVar105._4_2_ + 0x80) >> 8);
            auVar133[0xb] = (char)((ushort)(auVar169._6_2_ + auVar105._6_2_ + 0x80) >> 8);
            auVar133[0xc] = (char)((ushort)(auVar169._8_2_ + auVar105._8_2_ + 0x80) >> 8);
            auVar133[0xd] = (char)((ushort)(auVar169._10_2_ + auVar105._10_2_ + 0x80) >> 8);
            auVar133[0xe] = (char)((ushort)(auVar169._12_2_ + auVar105._12_2_ + 0x80) >> 8);
            auVar133[0xf] = (char)((ushort)(auVar169._14_2_ + auVar105._14_2_ + 0x80) >> 8);
            puVar35 = (undefined8 *)((long)puVar56 + uVar34 + uVar51 * lVar48 + -0x10);
            puVar35[1] = auVar133._8_8_;
            *puVar35 = auVar133._0_8_;
          }
          puVar31 = (undefined8 *)((long)puVar31 + lVar48);
          uVar51 = uVar51 + 1;
        } while (uVar51 != uVar14);
      }
      return 0;
    }
    uVar100 = FUN_001f2128(0,pcVar37,uVar34,0x7fffffff);
    return uVar100;
  }
  uVar100 = FUN_001f1f4c(0,pcVar37,uVar100,uVar41,uVar43,uVar42,uVar53);
  return uVar100;
}

