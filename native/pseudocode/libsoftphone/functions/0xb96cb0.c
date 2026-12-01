// rea decompile_all
// name: FUN_00b96cb0
// address: 0xb96cb0
// body: available
// range: 0xb96cb0-0xb98113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b96cb0(long *param_1,long *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  void *pvVar15;
  void **ppvVar16;
  long *plVar17;
  undefined8 uVar18;
  int *piVar19;
  int extraout_w1;
  int extraout_w1_00;
  ulong uVar20;
  undefined **ppuVar21;
  uint uVar22;
  byte *pbVar23;
  uint uVar24;
  ulong uVar25;
  ulong *puVar26;
  long lVar27;
  long *plVar28;
  long lVar29;
  uint local_2d4;
  void *local_2c8;
  long *local_2c0;
  undefined8 local_2b8;
  undefined1 local_2b0 [8];
  undefined1 *local_2a8;
  undefined8 uStack_2a0;
  undefined4 uStack_298;
  undefined3 uStack_294;
  long *local_290;
  undefined1 auStack_258 [32];
  undefined1 auStack_238 [40];
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [64];
  undefined1 auStack_1c0 [32];
  undefined1 auStack_1a0 [24];
  void *local_188;
  long *local_180;
  long *local_178;
  long *local_170;
  long *local_168;
  long *local_160;
  void *local_158;
  long *local_150;
  void *local_148;
  long *local_140;
  void *local_138;
  long *local_130;
  void *local_128;
  long *local_120;
  void *local_118;
  long *local_110;
  void *local_108;
  undefined1 *local_100;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  char *local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  void *local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  uint local_c8;
  long *local_c0;
  ulong uStack_b8;
  char *local_b0;
  undefined8 uStack_a8;
  void *local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  long *local_88;
  undefined1 auStack_80 [16];
  long *local_68;
  
  local_100 = local_f4;
  local_f8 = 0;
  local_f4[0] = 0;
                    /* try { // try from 00b96cf8 to 00b96d03 has its CatchHandler @ 00b98468 */
  iVar10 = (**(code **)(*param_1 + 0x48))(param_1,1);
  lVar29 = DAT_014693a0;
  uVar14 = 0;
  puVar26 = (ulong *)(param_2 + 1);
  uVar20 = *puVar26;
  uVar24 = *(uint *)(DAT_014693a0 + 0x3c8);
  if (0 < (int)uVar24) {
    uVar22 = uVar24;
    do {
      uVar5 = uVar22 >> 1;
      uVar2 = uVar22 + ~uVar5;
      uVar25 = *(ulong *)(*(long *)(*(long *)(DAT_014693a0 + 0x3c0) +
                                   (long)(int)(uVar5 + uVar14) * 8) + 8);
      pcVar3 = &DAT_002cdcd4;
      if (uVar20 <= uVar25) {
        pcVar3 = "\x01";
      }
      pcVar4 = "";
      if (uVar25 != uVar20) {
        pcVar4 = pcVar3;
      }
      uVar22 = uVar5;
      if (*pcVar4 < '\0') {
        uVar14 = uVar5 + uVar14 + 1;
        uVar22 = uVar2;
      }
    } while (0 < (int)uVar22);
  }
  if (uVar14 == uVar24) {
LAB_00b96db4:
    local_2d4 = 0;
  }
  else {
    uVar25 = *(ulong *)(*(long *)(*(long *)(DAT_014693a0 + 0x3c0) + (long)(int)uVar14 * 8) + 8);
    pcVar3 = &DAT_002cdcd4;
    if (uVar20 <= uVar25) {
      pcVar3 = "\x01";
    }
    pcVar4 = "";
    if (uVar25 != uVar20) {
      pcVar4 = pcVar3;
    }
    if (*pcVar4 != '\0') goto LAB_00b96db4;
                    /* try { // try from 00b97080 to 00b970b3 has its CatchHandler @ 00b9845c */
    uVar14 = FUN_00906608(DAT_014693a0 + 0x358,puVar26);
    if (((int)uVar14 < 0) || (*(int *)(lVar29 + 1000) <= (int)uVar14)) {
      local_2b8 = (undefined **)(local_2b0 + 4);
      local_2b0 = (undefined1  [8])0x0;
    }
    else {
      FUN_0121c350(&local_2b8,*(long *)(lVar29 + 0x3e0) + (ulong)uVar14 * 0x20,0,0x7fffffff);
    }
    FUN_0121cd54(&local_100,&local_2b8,0,0x7fffffff);
    FUN_0121c4d4(&local_2b8);
                    /* try { // try from 00b972c8 to 00b972cf has its CatchHandler @ 00b9842c */
    local_2d4 = FUN_00904d7c(DAT_014693a0 + 0x358,&local_100);
  }
                    /* try { // try from 00b96dc8 to 00b96dd3 has its CatchHandler @ 00b98470 */
  iVar11 = (**(code **)(*param_2 + 0xa0))(param_2);
  if (param_1[0x2e] != 0) {
    if (*(int *)(DAT_014693a0 + 1000) < 1) {
switchD_00b96fb8_caseD_4:
                    /* try { // try from 00b96fc8 to 00b96fcb has its CatchHandler @ 00b98464 */
      (**(code **)(*(long *)param_1[0x2e] + 0x20))();
      goto LAB_00b96fcc;
    }
    lVar29 = 0;
    iVar13 = 0;
    do {
                    /* try { // try from 00b96e30 to 00b96e3f has its CatchHandler @ 00b98474 */
      FUN_0121c350(&local_2b8,*(long *)(DAT_014693a0 + 0x3e0) + lVar29 * 0x20,0,0x7fffffff);
                    /* try { // try from 00b96e54 to 00b96e5b has its CatchHandler @ 00b984d4 */
      for (lVar27 = 0; iVar12 = FUN_00906778(DAT_014693a0 + 0x358,&local_2b8), lVar27 < iVar12;
          lVar27 = lVar27 + 1) {
        plVar28 = *(long **)(*(long *)(*(long *)(*(long *)(DAT_014693a0 + 0x3e0) + lVar29 * 0x20 +
                                                0x10) + 8) + lVar27 * 8);
                    /* try { // try from 00b96e84 to 00b96e8b has its CatchHandler @ 00b984d8 */
        iVar12 = (**(code **)(*plVar28 + 0xa0))(plVar28);
        if ((iVar12 == 6) && (iVar13 = iVar13 + 1, iVar11 == 10)) {
                    /* try { // try from 00b96ea4 to 00b96eab has its CatchHandler @ 00b984d0 */
          pvVar15 = operator_new(0x50);
                    /* try { // try from 00b96ec4 to 00b96ecf has its CatchHandler @ 00b984c0 */
          (**(code **)(**(long **)(DAT_014693a0 + 0x6e0) + 0x30))
                    (&local_68,*(long **)(DAT_014693a0 + 0x6e0),plVar28 + 0x11,iVar10);
          auStack_80._0_8_ = 0;
                    /* try { // try from 00b96edc to 00b96eeb has its CatchHandler @ 00b98494 */
          local_88 = (long *)(auStack_80 + 4);
          FUN_00b6e538(pvVar15,&local_68,plVar28 + 1,&local_88);
          local_98 = pvVar15;
          FUN_0121c4d4(&local_88);
          if (local_68 != (long *)0x0) {
            (**(code **)(*local_68 + 0x10))();
          }
          local_108 = local_98;
          local_68 = (long *)0xffffffffffffffff;
          local_98 = (void *)0x0;
          *(undefined4 *)((long)local_108 + 0x20) = 5;
                    /* try { // try from 00b96f28 to 00b96f2f has its CatchHandler @ 00b9847c */
          FUN_00b6d7c4(param_1[2],param_1[2] + 0x40,&local_108);
          FUN_00b6da00(&local_108);
          FUN_00b6da00(&local_98);
        }
                    /* try { // try from 00b96f48 to 00b96f6f has its CatchHandler @ 00b984d8 */
        iVar12 = (**(code **)(*plVar28 + 0xa0))(plVar28);
        if ((iVar12 == 6) && ((char)plVar28[0x4e] != '\0')) {
          (**(code **)(*(long *)param_1[0x2e] + 0x20))();
        }
      }
      FUN_0121c4d4(&local_2b8);
      lVar29 = lVar29 + 1;
    } while (lVar29 < *(int *)(DAT_014693a0 + 1000));
    if (iVar13 == 0) goto switchD_00b96fb8_caseD_4;
    switch(iVar11) {
    case 1:
      goto switchD_00b96fb8_caseD_1;
    case 2:
      goto switchD_00b96fb8_caseD_2;
    case 3:
    case 0xb:
    case 0xd:
      goto switchD_00b96fb8_caseD_3;
    case 4:
    case 10:
      goto switchD_00b96fb8_caseD_4;
    default:
      goto switchD_00b96fb8_caseD_5;
    case 6:
      goto switchD_00b96fb8_caseD_6;
    }
  }
LAB_00b96fcc:
  switch(iVar11) {
  case 1:
    goto switchD_00b96fb8_caseD_1;
  case 2:
switchD_00b96fb8_caseD_2:
                    /* try { // try from 00b971a8 to 00b971b3 has its CatchHandler @ 00b98470 */
    FUN_00b6d640(param_1[2],param_1[2] + 0x40,puVar26,0);
    if ((local_2d4 & 1) != 0) break;
                    /* try { // try from 00b971bc to 00b971c3 has its CatchHandler @ 00b98320 */
    pvVar15 = operator_new(0x50);
                    /* try { // try from 00b971dc to 00b971e7 has its CatchHandler @ 00b9831c */
    (**(code **)(**(long **)(DAT_014693a0 + 0x6e0) + 0x18))
              (&local_120,*(long **)(DAT_014693a0 + 0x6e0),param_2 + 0x11,iVar10);
                    /* try { // try from 00b971e8 to 00b971fb has its CatchHandler @ 00b982f4 */
    FUN_00b6e538(pvVar15,&local_120,puVar26,&local_100);
    local_128 = pvVar15;
    if (local_120 != (long *)0x0) {
      local_2b8 = pvVar15;
      (**(code **)(*local_120 + 0x10))();
      local_128 = local_2b8;
    }
    local_2b8 = (undefined **)0x0;
    *(undefined4 *)((long)local_128 + 0x20) = 2;
    local_120 = (long *)0xffffffffffffffff;
                    /* try { // try from 00b97234 to 00b9723b has its CatchHandler @ 00b982e8 */
    FUN_00b6d7c4(param_1[2],param_1[2] + 0x40,&local_128);
    ppvVar16 = &local_128;
    goto LAB_00b97240;
  case 3:
  case 0xb:
  case 0xd:
switchD_00b96fb8_caseD_3:
    if (param_1[0x3c] != 0) {
      local_2b0._0_4_ = 0x27;
      local_2b8 = (undefined **)0x2912cf;
                    /* try { // try from 00b97010 to 00b97037 has its CatchHandler @ 00b98470 */
      FUN_00c30fe4(&local_2b8);
      FUN_0130aca0(param_1[0x3c]);
      param_1[0x3c] = 0;
    }
    FUN_00b6d640(param_1[2],param_1[2] + 0x40,puVar26,0);
    if (((char)param_2[0x16] == '\0') && (*(char *)((long)param_1 + 0x1a9) == '\0')) {
      plVar28 = *(long **)(DAT_014693a0 + 0x6e0);
      if (iVar11 == 3) {
                    /* try { // try from 00b97068 to 00b97073 has its CatchHandler @ 00b98278 */
        (**(code **)(*plVar28 + 0x28))(&local_130,plVar28,param_2 + 0x11,iVar10);
        iVar13 = 4000;
      }
      else {
                    /* try { // try from 00b97c30 to 00b97c3b has its CatchHandler @ 00b98278 */
        (**(code **)(*plVar28 + 0x20))(&local_130,plVar28,param_2 + 0x11,iVar10);
        iVar13 = 3000;
      }
      plVar28 = local_130;
      if ((int)local_130[1] <= iVar13) {
        iVar13 = (int)local_130[1];
      }
                    /* try { // try from 00b97c50 to 00b97c57 has its CatchHandler @ 00b98270 */
      pvVar15 = operator_new(0x50);
      local_130 = (long *)0x0;
      local_140 = plVar28;
      local_2b0 = (undefined1  [8])((ulong)local_2b0 & 0xffffffff00000000);
      local_2b8 = (undefined **)&DAT_002bc31a;
                    /* try { // try from 00b97c74 to 00b97c7f has its CatchHandler @ 00b98244 */
      FUN_0121c414(&local_88,&local_2b8);
                    /* try { // try from 00b97c80 to 00b97c93 has its CatchHandler @ 00b98234 */
      FUN_00b6e538(pvVar15,&local_140,puVar26,&local_88);
      local_138 = pvVar15;
      FUN_0121c4d4(&local_88);
      if (local_140 != (long *)0x0) {
        (**(code **)(*local_140 + 0x10))();
      }
      *(undefined4 *)((long)local_138 + 0x20) = 3;
      local_148 = local_138;
      *(int *)((long)local_138 + 0x28) =
           iVar13 - (*(int *)((long)local_138 + 0x30) + *(int *)((long)local_138 + 0x34));
      local_140 = (long *)0xffffffffffffffff;
      local_138 = (void *)0x0;
                    /* try { // try from 00b97ce4 to 00b97ceb has its CatchHandler @ 00b98224 */
      FUN_00b6d7c4(param_1[2],param_1[2] + 0x40,&local_148);
      FUN_00b6da00(&local_148);
      local_88 = (long *)(auStack_80 + 4);
      *(undefined1 *)((long)param_1 + 0x1a9) = 1;
      auStack_80._0_8_ = 0;
                    /* try { // try from 00b97d08 to 00b97d33 has its CatchHandler @ 00b98390 */
      uVar18 = FUN_0108f990(0);
      FUN_01092b54(&local_2b8,
                   "/builds/master/acrobits/libsoftphone/shared/Rtp_Bridge_ControllerBase.cpp",
                   0x3d400000049,&local_88,0,uVar18);
      FUN_0121c4d4(&local_88);
      if (local_2b8 != (undefined **)0x0) {
                    /* try { // try from 00b97d44 to 00b97d57 has its CatchHandler @ 00b9820c */
        uVar14 = __strlen_chk("callStateChanged",0x11);
        puVar1 = (undefined4 *)local_2b8;
        local_88 = (long *)0x0;
        uStack_e8 = 0x1b;
        local_f0 = "%{} errorTonePlaying is ON\n";
        uStack_a8 = CONCAT44(uStack_e4,0x1b);
        auStack_80._0_8_ = auStack_80._0_8_ & 0xffffffff00000000;
        local_98 = (void *)0x0;
        uStack_90 = 0;
        local_b0 = "%{} errorTonePlaying is ON\n";
                    /* try { // try from 00b97d8c to 00b97de7 has its CatchHandler @ 00b983b8 */
        FUN_0117da1c(&local_88,&local_98,&local_f0,&local_b0);
        puVar1 = puVar1 + 0x10;
        uStack_b8 = auStack_80._0_8_;
        local_c0 = local_88;
        FUN_0117db64(puVar1,&local_c0);
        local_c8 = uVar14 & ((int)uVar14 >> 0x1f ^ 0xffffffffU);
        uStack_d8 = CONCAT44(uStack_8c,uStack_90);
        local_d0 = "callStateChanged";
        local_e0 = local_98;
        FUN_0117d7a0(puVar1,&local_d0,&local_e0);
        FUN_0117dc58(puVar1,&local_f0);
      }
      FUN_0109275c(&local_2b8);
                    /* try { // try from 00b97df8 to 00b97e27 has its CatchHandler @ 00b98378 */
      piVar19 = (int *)FUN_0073a84c(*puVar26 + 0x10,&PTR_s_endCallToneDuration_013cf3c8);
      if (*piVar19 != 5) {
        if (*piVar19 - 1U < 3) {
          FUN_01096c14(piVar19);
        }
        *piVar19 = 5;
      }
      *(long *)(piVar19 + 2) = (long)iVar13;
      local_2b8 = &PTR_LAB_013db120;
      local_290 = &local_2b8;
      uStack_294 = 0;
      uStack_298 = 0;
      local_2a8 = &LAB_00b984f4;
      uStack_2a0 = 0;
                    /* try { // try from 00b97e60 to 00b97e73 has its CatchHandler @ 00b98214 */
      local_2b0 = (undefined1  [8])param_1;
      FUN_00904750(&local_2b8,(long)iVar13,1,param_1,0);
      if (local_290 != (long *)0x0) {
                    /* try { // try from 00b97e84 to 00b97e8b has its CatchHandler @ 00b98208 */
        (**(code **)(*local_290 + 0x18))(local_290,&local_2b8);
      }
      FUN_00b6da00(&local_138);
      if (local_130 != (long *)0x0) {
        (**(code **)(*local_130 + 0x10))();
      }
    }
                    /* try { // try from 00b97ea8 to 00b97f4f has its CatchHandler @ 00b98470 */
    FUN_00b9656c(param_1);
    iVar13 = (**(code **)(*param_1 + 0x18))(param_1);
    lVar29 = param_1[0x2f];
    if ((lVar29 == 0) || ((*(long *)(lVar29 + 0x10) == 0 && (*(long *)(lVar29 + 0x18) == 0)))) {
      bVar7 = 0;
    }
    else {
      bVar7 = FUN_00b6d1a4();
    }
    bVar8 = FUN_00905108(DAT_014693a0 + 0x358);
    bVar9 = (**(code **)(*param_1 + 0x70))(param_1);
    if ((bVar8 & (iVar13 == 2 | bVar7 | bVar9) & 1) == 0) {
      uVar14 = (**(code **)(*param_1 + 0x78))(param_1);
    }
    else {
      uVar14 = 1;
    }
    (**(code **)(*param_1 + 0xc0))(param_1,uVar14 & 1);
    break;
  case 4:
                    /* try { // try from 00b972e0 to 00b97323 has its CatchHandler @ 00b98470 */
    FUN_00b6d640(param_1[2],param_1[2] + 0x40,puVar26,5);
    FUN_00b9656c(param_1);
    iVar13 = (**(code **)(*param_1 + 0x18))(param_1);
    lVar29 = param_1[0x2f];
    if ((lVar29 == 0) || ((*(long *)(lVar29 + 0x10) == 0 && (*(long *)(lVar29 + 0x18) == 0)))) {
      bVar7 = 0;
    }
    else {
      bVar7 = FUN_00b6d1a4();
    }
                    /* try { // try from 00b97b60 to 00b97c27 has its CatchHandler @ 00b98470 */
    bVar8 = FUN_00905108(DAT_014693a0 + 0x358);
    bVar9 = (**(code **)(*param_1 + 0x70))(param_1);
    if ((bVar8 & (iVar13 == 2 | bVar7 | bVar9) & 1) == 0) {
      uVar14 = (**(code **)(*param_1 + 0x78))(param_1);
    }
    else {
      uVar14 = 1;
    }
    (**(code **)(*param_1 + 0xc0))(param_1,uVar14 & 1);
    break;
  default:
switchD_00b96fb8_caseD_5:
    if (param_1[0x3c] != 0) {
      local_2b0._0_4_ = 0x27;
      local_2b8 = (undefined **)0x2912cf;
                    /* try { // try from 00b9726c to 00b97293 has its CatchHandler @ 00b98470 */
      FUN_00c30fe4(&local_2b8);
      FUN_0130aca0(param_1[0x3c]);
      param_1[0x3c] = 0;
    }
    FUN_00b6d640(param_1[2],param_1[2] + 0x40,puVar26,0);
    break;
  case 6:
switchD_00b96fb8_caseD_6:
                    /* try { // try from 00b97334 to 00b97337 has its CatchHandler @ 00b983a4 */
    iVar13 = FUN_00905214(DAT_014693a0 + 0x358);
    local_2b8 = (undefined **)0x0;
    local_2b0 = (undefined1  [8])0x0;
                    /* try { // try from 00b97340 to 00b97357 has its CatchHandler @ 00b983a0 */
    FUN_008e340c(&local_2b8,0,0,6,1);
    if ((int)local_2b0._0_4_ < 1) {
      uVar14 = 0;
      if (local_2b0._0_4_ != 0) goto LAB_00b97890;
LAB_00b978a0:
      if ((int)local_2b0._0_4_ < (int)local_2b0._4_4_) {
                    /* try { // try from 00b978ac to 00b978d7 has its CatchHandler @ 00b98388 */
        FUN_008e30bc(&local_2b8,uVar14,0,5,1);
      }
      else {
        FUN_008e340c(&local_2b8,uVar14,0,5,1);
      }
    }
    else {
      uVar14 = 0;
      uVar24 = local_2b0._0_4_;
      do {
        uVar22 = uVar24 >> 1;
        if (*(uint *)((long)local_2b8 + (long)(int)(uVar22 + uVar14) * 4) < 5) {
          uVar14 = uVar22 + uVar14 + 1;
          uVar22 = uVar24 + ~uVar22;
        }
        uVar24 = uVar22;
      } while (0 < (int)uVar22);
      if (uVar14 == local_2b0._0_4_) goto LAB_00b978a0;
LAB_00b97890:
      if (*(int *)((long)local_2b8 + (long)(int)uVar14 * 4) != 5) goto LAB_00b978a0;
    }
    if ((int)local_2b0._0_4_ < 1) {
      uVar14 = 0;
      if (local_2b0._0_4_ != 0) goto LAB_00b97930;
LAB_00b97940:
      if ((int)local_2b0._0_4_ < (int)local_2b0._4_4_) {
                    /* try { // try from 00b9794c to 00b97977 has its CatchHandler @ 00b98384 */
        FUN_008e30bc(&local_2b8,uVar14,0,7,1);
      }
      else {
        FUN_008e340c(&local_2b8,uVar14,0,7,1);
      }
    }
    else {
      uVar14 = 0;
      uVar24 = local_2b0._0_4_;
      do {
        uVar22 = uVar24 >> 1;
        if (*(uint *)((long)local_2b8 + (long)(int)(uVar22 + uVar14) * 4) < 7) {
          uVar14 = uVar22 + uVar14 + 1;
          uVar22 = uVar24 + ~uVar22;
        }
        uVar24 = uVar22;
      } while (0 < (int)uVar22);
      if (uVar14 == local_2b0._0_4_) goto LAB_00b97940;
LAB_00b97930:
      if (*(int *)((long)local_2b8 + (long)(int)uVar14 * 4) != 7) goto LAB_00b97940;
    }
                    /* try { // try from 00b97980 to 00b97987 has its CatchHandler @ 00b9841c */
    iVar12 = FUN_00905420(DAT_014693a0 + 0x358,&local_2b8);
    if ((iVar13 < 2) || (iVar13 == iVar12)) {
                    /* try { // try from 00b97a50 to 00b97a6b has its CatchHandler @ 00b98380 */
      lVar29 = FUN_00adeca4(*(undefined8 *)(DAT_014693a0 + 0x7e0),param_2 + 0xf);
      if ((lVar29 != 0) && (*(char *)(lVar29 + 0x102b) != '\0')) {
        FUN_00b9864c(param_1);
      }
      local_88 = (long *)0x0;
                    /* try { // try from 00b97a78 to 00b97a83 has its CatchHandler @ 00b98280 */
      FUN_00b6d640(param_1[2],param_1[2] + 0x40,&local_88,6);
      plVar28 = local_88;
      if (local_88 != (long *)0x0) {
        if ((int)local_88[0x14] - 1U < 2) {
                    /* try { // try from 00b97a9c to 00b97aa3 has its CatchHandler @ 00b98120 */
          FUN_0096ea60(local_88);
        }
        iVar13 = *(int *)((long)plVar28 + 0xa4);
        iVar12 = iVar13 + -1;
        *(int *)((long)plVar28 + 0xa4) = iVar12;
        if (iVar12 == 0 || iVar13 < 1) {
          (**(code **)(*plVar28 + 8))(plVar28);
        }
      }
      local_88 = (long *)0x0;
                    /* try { // try from 00b97ad0 to 00b97adb has its CatchHandler @ 00b9827c */
      FUN_00b6d640(param_1[2],param_1[2] + 0x30,&local_88,6);
      plVar28 = local_88;
      if (local_88 != (long *)0x0) {
        if ((int)local_88[0x14] - 1U < 2) {
                    /* try { // try from 00b97af4 to 00b97afb has its CatchHandler @ 00b9811c */
          FUN_0096ea60(local_88);
        }
        iVar13 = *(int *)((long)plVar28 + 0xa4);
        iVar12 = iVar13 + -1;
        *(int *)((long)plVar28 + 0xa4) = iVar12;
        if (iVar12 == 0 || iVar13 < 1) {
          (**(code **)(*plVar28 + 8))(plVar28);
        }
      }
                    /* try { // try from 00b97b1c to 00b97b27 has its CatchHandler @ 00b9841c */
      FUN_00b94ae0(param_1,param_2);
    }
    else {
                    /* try { // try from 00b97998 to 00b9799f has its CatchHandler @ 00b982e4 */
      pvVar15 = operator_new(0x50);
                    /* try { // try from 00b979b8 to 00b979c3 has its CatchHandler @ 00b982d4 */
      (**(code **)(**(long **)(DAT_014693a0 + 0x6e0) + 0x30))
                (&local_150,*(long **)(DAT_014693a0 + 0x6e0),param_2 + 0x11,iVar10);
      local_88 = (long *)(auStack_80 + 4);
      auStack_80._0_8_ = 0;
                    /* try { // try from 00b979d4 to 00b979e7 has its CatchHandler @ 00b982a8 */
      FUN_00b6e538(pvVar15,&local_150,puVar26,&local_88);
      local_98 = pvVar15;
      FUN_0121c4d4(&local_88);
      if (local_150 != (long *)0x0) {
        (**(code **)(*local_150 + 0x10))();
      }
      local_158 = local_98;
      local_98 = (void *)0x0;
      *(undefined4 *)((long)local_158 + 0x20) = 5;
      local_150 = (long *)0xffffffffffffffff;
                    /* try { // try from 00b97a28 to 00b97a2f has its CatchHandler @ 00b98290 */
      FUN_00b6d7c4(param_1[2],param_1[2] + 0x40,&local_158);
      FUN_00b6da00(&local_158);
      FUN_00b6da00(&local_98);
    }
    uVar6 = local_2b0._4_4_;
    lVar29 = (long)(int)local_2b0._4_4_;
    local_2b0 = (undefined1  [8])((ulong)(uint)local_2b0._4_4_ << 0x20);
    if (uVar6 != 0) {
      memset(local_2b8,0,lVar29 << 2);
    }
    if (local_2b8 != (undefined **)0x0) {
      operator_delete__(local_2b8);
    }
    break;
  case 10:
    if (param_1[0x3c] != 0) {
      local_2b0._0_4_ = 0x27;
      local_2b8 = (undefined **)0x2912cf;
                    /* try { // try from 00b973c0 to 00b97413 has its CatchHandler @ 00b98470 */
      FUN_00c30fe4(&local_2b8);
      FUN_0130aca0(param_1[0x3c]);
      param_1[0x3c] = 0;
    }
    FUN_00b6d640(param_1[2],param_1[2] + 0x40,puVar26,0);
    uVar20 = (**(code **)(*param_2 + 0x140))(param_2);
    if ((uVar20 & 1) != 0) {
      (**(code **)(*(long *)(param_1[1] + 0xd30) + 0x18))(&local_2b8,param_1[1] + 0xd30);
      uVar14 = local_2b0._0_4_;
      if (1 < (int)local_2b0._0_4_) {
        uVar14 = 2;
      }
      uVar20 = (ulong)uVar14;
      if (uVar14 == 0) {
LAB_00b97488:
        pcVar3 = &DAT_002cdcd4;
        if (1 < (int)local_2b0._0_4_) {
          pcVar3 = "\x01";
        }
        pcVar4 = "";
        if (local_2b0._0_4_ != 2) {
          pcVar4 = pcVar3;
        }
        if (*pcVar4 == '\0') goto LAB_00b97564;
      }
      else {
        ppuVar21 = local_2b8;
        pbVar23 = &DAT_00278081;
        do {
          uVar20 = uVar20 - 1;
          bVar7 = *(byte *)ppuVar21;
          bVar8 = *pbVar23;
          uVar14 = bVar7 | 0x20;
          if (0x19 < bVar7 - 0x41) {
            uVar14 = (uint)bVar7;
          }
          uVar24 = bVar8 | 0x20;
          if (0x19 < bVar8 - 0x41) {
            uVar24 = (uint)bVar8;
          }
          pcVar3 = &DAT_002cdcd4;
          if (uVar24 <= uVar14) {
            pcVar3 = "\x01";
          }
          pcVar4 = "";
          if (uVar14 != uVar24) {
            pcVar4 = pcVar3;
          }
          if (*pcVar4 != '\0') break;
          ppuVar21 = (undefined **)((long)ppuVar21 + 1);
          pbVar23 = pbVar23 + 1;
        } while (uVar20 != 0);
        if (*pcVar4 == '\0') goto LAB_00b97488;
      }
      if ((local_2b0._0_4_ != 1) || (*(byte *)local_2b8 != 0x31)) {
                    /* try { // try from 00b974b0 to 00b974b7 has its CatchHandler @ 00b98204 */
        plVar28 = operator_new(0x50);
                    /* try { // try from 00b974d0 to 00b974db has its CatchHandler @ 00b98200 */
        (**(code **)(**(long **)(DAT_014693a0 + 0x6e0) + 0x38))
                  (&local_160,*(long **)(DAT_014693a0 + 0x6e0),param_2 + 0x11,iVar10);
        local_2b8 = (undefined **)(local_2b0 + 4);
        local_2b0 = (undefined1  [8])0x0;
                    /* try { // try from 00b974ec to 00b974ff has its CatchHandler @ 00b981d4 */
        FUN_00b6e538(plVar28,&local_160,puVar26,&local_2b8);
        local_88 = plVar28;
        FUN_0121c4d4(&local_2b8);
        if (local_160 != (long *)0x0) {
          (**(code **)(*local_160 + 0x10))();
        }
        local_168 = local_88;
        local_88 = (long *)0x0;
        *(undefined4 *)(local_168 + 4) = 5;
        *(undefined4 *)((long)local_168 + 0x2c) = 2000;
        local_160 = (long *)0xffffffffffffffff;
                    /* try { // try from 00b9754c to 00b97553 has its CatchHandler @ 00b981c8 */
        FUN_00b6d7c4(param_1[2],param_1[2] + 0x40,&local_168);
        FUN_00b6da00(&local_168);
        FUN_00b6da00(&local_88);
      }
    }
LAB_00b97564:
                    /* try { // try from 00b9756c to 00b97597 has its CatchHandler @ 00b983e4 */
    (**(code **)(*param_2 + 0x200))(param_2);
    if (extraout_w1 == 1) {
      (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x330) + 0x18))
                (&local_2b8,*(long *)(DAT_014693a0 + 0x130) + 0x330);
      uVar14 = local_2b0._0_4_;
      if (1 < (int)local_2b0._0_4_) {
        uVar14 = 2;
      }
      uVar20 = (ulong)uVar14;
      if (uVar14 == 0) {
LAB_00b9760c:
        pcVar3 = &DAT_002cdcd4;
        if (1 < (int)local_2b0._0_4_) {
          pcVar3 = "\x01";
        }
        pcVar4 = "";
        if (local_2b0._0_4_ != 2) {
          pcVar4 = pcVar3;
        }
        if (*pcVar4 != '\0') goto LAB_00b97620;
      }
      else {
        ppuVar21 = local_2b8;
        pbVar23 = &DAT_00278081;
        do {
          uVar20 = uVar20 - 1;
          bVar7 = *(byte *)ppuVar21;
          bVar8 = *pbVar23;
          uVar14 = bVar7 | 0x20;
          if (0x19 < bVar7 - 0x41) {
            uVar14 = (uint)bVar7;
          }
          uVar24 = bVar8 | 0x20;
          if (0x19 < bVar8 - 0x41) {
            uVar24 = (uint)bVar8;
          }
          pcVar3 = &DAT_002cdcd4;
          if (uVar24 <= uVar14) {
            pcVar3 = "\x01";
          }
          pcVar4 = "";
          if (uVar14 != uVar24) {
            pcVar4 = pcVar3;
          }
          if (*pcVar4 != '\0') break;
          ppuVar21 = (undefined **)((long)ppuVar21 + 1);
          pbVar23 = pbVar23 + 1;
        } while (uVar20 != 0);
        if (*pcVar4 == '\0') goto LAB_00b9760c;
LAB_00b97620:
        if ((local_2b0._0_4_ != 1) || (*(byte *)local_2b8 != 0x31)) goto LAB_00b977b0;
      }
                    /* try { // try from 00b97634 to 00b9763b has its CatchHandler @ 00b981c0 */
      plVar28 = operator_new(0x58);
                    /* try { // try from 00b97648 to 00b97657 has its CatchHandler @ 00b981b0 */
      FUN_00b9b8f8(0x43af0000,(float)iVar10);
                    /* try { // try from 00b97658 to 00b9765f has its CatchHandler @ 00b981a0 */
      plVar17 = operator_new(0x50);
      local_2b8 = (undefined **)(local_2b0 + 4);
      local_2b0 = (undefined1  [8])0x0;
                    /* try { // try from 00b97678 to 00b97687 has its CatchHandler @ 00b98174 */
      local_170 = plVar28;
      FUN_00b6e538(plVar17,&local_170,puVar26,&local_2b8);
      local_88 = plVar17;
      FUN_0121c4d4(&local_2b8);
      if (local_170 != (long *)0x0) {
        (**(code **)(*local_170 + 0x10))();
      }
      local_178 = local_88;
      local_88 = (long *)0x0;
      *(undefined4 *)(local_178 + 4) = 4;
      local_170 = (long *)0xffffffffffffffff;
                    /* try { // try from 00b976c8 to 00b976cf has its CatchHandler @ 00b98168 */
      FUN_00b6d7c4(param_1[2],param_1[2] + 0x30,&local_178);
      FUN_00b6da00(&local_178);
      FUN_00b6da00(&local_88);
                    /* try { // try from 00b976e0 to 00b976e7 has its CatchHandler @ 00b98164 */
      plVar28 = operator_new(0x58);
                    /* try { // try from 00b976ec to 00b976fb has its CatchHandler @ 00b98160 */
      FUN_00b9b8f8(0x43160000,(float)iVar10);
                    /* try { // try from 00b976fc to 00b97703 has its CatchHandler @ 00b9815c */
      pvVar15 = operator_new(0x50);
      local_88 = (long *)0x0;
                    /* try { // try from 00b97710 to 00b9771f has its CatchHandler @ 00b98130 */
      local_180 = plVar28;
      FUN_00b6e538(pvVar15,&local_180,&local_88,&local_100);
      plVar28 = local_88;
      local_2b8 = pvVar15;
      if (local_88 != (long *)0x0) {
        if ((int)local_88[0x14] - 1U < 2) {
                    /* try { // try from 00b9773c to 00b97743 has its CatchHandler @ 00b98114 */
          FUN_0096ea60(local_88);
        }
        iVar13 = *(int *)((long)plVar28 + 0xa4);
        iVar12 = iVar13 + -1;
        *(int *)((long)plVar28 + 0xa4) = iVar12;
        if (iVar12 == 0 || iVar13 < 1) {
          (**(code **)(*plVar28 + 8))(plVar28);
        }
      }
      if (local_180 != (long *)0x0) {
        (**(code **)(*local_180 + 0x10))();
      }
      local_188 = local_2b8;
      local_2b8 = (undefined **)0x0;
      *(undefined4 *)((long)local_188 + 0x20) = 4;
      local_180 = (long *)0xffffffffffffffff;
                    /* try { // try from 00b97798 to 00b9779f has its CatchHandler @ 00b98124 */
      FUN_00b6d7c4(param_1[2],param_1[2] + 0x40,&local_188);
      FUN_00b6da00(&local_188);
      FUN_00b6da00(&local_2b8);
    }
LAB_00b977b0:
                    /* try { // try from 00b977b8 to 00b977bf has its CatchHandler @ 00b9838c */
    (**(code **)(*param_2 + 0x200))(param_2);
    if (extraout_w1_00 != 1) {
                    /* try { // try from 00b977d0 to 00b977e7 has its CatchHandler @ 00b98470 */
      FUN_00b6d640(param_1[2],param_1[2] + 0x30,puVar26,4);
      uVar20 = FUN_00905028(DAT_014693a0 + 0x358);
      if ((uVar20 & 1) == 0) {
        local_2b8 = (undefined **)0x0;
                    /* try { // try from 00b977f8 to 00b97803 has its CatchHandler @ 00b981c4 */
        FUN_00b6d640(param_1[2],param_1[2] + 0x40,&local_2b8,4);
        ppuVar21 = local_2b8;
        if (local_2b8 != (undefined **)0x0) {
          if (*(int *)(local_2b8 + 0x14) - 1U < 2) {
                    /* try { // try from 00b9781c to 00b97823 has its CatchHandler @ 00b98118 */
            FUN_0096ea60(local_2b8);
          }
          iVar13 = *(int *)((long)ppuVar21 + 0xa4);
          iVar12 = iVar13 + -1;
          *(int *)((long)ppuVar21 + 0xa4) = iVar12;
          if (iVar12 == 0 || iVar13 < 1) {
            (**(code **)(*ppuVar21 + 8))(ppuVar21);
          }
        }
      }
    }
                    /* try { // try from 00b97844 to 00b9787b has its CatchHandler @ 00b98470 */
    FUN_00b9656c(param_1);
    iVar13 = (**(code **)(*param_1 + 0x18))(param_1);
    lVar29 = param_1[0x2f];
    if ((lVar29 == 0) || ((*(long *)(lVar29 + 0x10) == 0 && (*(long *)(lVar29 + 0x18) == 0)))) {
      bVar7 = 0;
    }
    else {
      bVar7 = FUN_00b6d1a4();
    }
    bVar8 = FUN_00905108(DAT_014693a0 + 0x358);
    bVar9 = (**(code **)(*param_1 + 0x70))(param_1);
    if ((bVar8 & (iVar13 == 2 | bVar7 | bVar9) & 1) == 0) {
      uVar14 = (**(code **)(*param_1 + 0x78))(param_1);
    }
    else {
      uVar14 = 1;
    }
    (**(code **)(*param_1 + 0xc0))(param_1,uVar14 & 1);
  }
LAB_00b97f50:
                    /* try { // try from 00b97f58 to 00b97f6f has its CatchHandler @ 00b9846c */
  plVar28 = (long *)(**(code **)(*param_2 + 0x218))(param_2);
  if (plVar28 != (long *)0x0) {
    uVar20 = FUN_00902a14(iVar11);
    if ((uVar20 & 1) == 0) {
                    /* try { // try from 00b97f7c to 00b97f8b has its CatchHandler @ 00b98460 */
      (**(code **)(*plVar28 + 0x48))(&local_2b8,plVar28);
      iVar11 = local_2b8._4_4_;
      FUN_0121c4d4(auStack_1a0);
      FUN_0121c4d4(auStack_1c0);
      FUN_0121c4d4(auStack_200);
      FUN_0121c4d4(auStack_210);
      FUN_0121c4d4(auStack_238);
      FUN_0121c4d4(auStack_258);
      FUN_0121c4d4(&uStack_298);
      FUN_0121c4d4(&local_2a8);
      if (iVar11 == 1) {
                    /* try { // try from 00b97fe0 to 00b97feb has its CatchHandler @ 00b9846c */
        FUN_00b6d640(param_1[2],param_1[2] + 0x40,puVar26,0);
                    /* try { // try from 00b97fec to 00b97ff3 has its CatchHandler @ 00b98418 */
        pvVar15 = operator_new(0x50);
                    /* try { // try from 00b9800c to 00b98017 has its CatchHandler @ 00b98410 */
        (**(code **)(**(long **)(DAT_014693a0 + 0x6e0) + 0x48))
                  (&local_2c0,*(long **)(DAT_014693a0 + 0x6e0),param_2 + 0x11,iVar10);
        lVar29 = DAT_014693a0;
                    /* try { // try from 00b98020 to 00b98053 has its CatchHandler @ 00b98430 */
        uVar14 = FUN_00906608(DAT_014693a0 + 0x358,puVar26);
        if (((int)uVar14 < 0) || (*(int *)(lVar29 + 1000) <= (int)uVar14)) {
          local_2b8 = (undefined **)(local_2b0 + 4);
          local_2b0 = (undefined1  [8])0x0;
        }
        else {
          FUN_0121c350(&local_2b8,*(long *)(lVar29 + 0x3e0) + (ulong)uVar14 * 0x20,0,0x7fffffff);
        }
                    /* try { // try from 00b9807c to 00b9808f has its CatchHandler @ 00b98400 */
        FUN_00b6e538(pvVar15,&local_2c0,puVar26,&local_2b8);
        FUN_0121c4d4(&local_2b8);
        if (local_2c0 != (long *)0x0) {
          (**(code **)(*local_2c0 + 0x10))();
        }
        lVar29 = param_1[2];
        local_88 = (long *)0x0;
        local_2c0 = (long *)0xffffffffffffffff;
        *(undefined4 *)((long)pvVar15 + 0x20) = 7;
                    /* try { // try from 00b980c8 to 00b980cf has its CatchHandler @ 00b983e8 */
        local_2c8 = pvVar15;
        FUN_00b6d7c4(lVar29,lVar29 + 0x40,&local_2c8);
        FUN_00b6da00(&local_2c8);
        FUN_00b6da00(&local_88);
        goto LAB_00b980e0;
      }
    }
                    /* try { // try from 00b98060 to 00b9806b has its CatchHandler @ 00b9846c */
    FUN_00b6d640(param_1[2],param_1[2] + 0x40,puVar26,7);
  }
LAB_00b980e0:
                    /* try { // try from 00b980e0 to 00b980e7 has its CatchHandler @ 00b9846c */
  FUN_00b94698(param_1);
  FUN_0121c4d4(&local_100);
  return;
switchD_00b96fb8_caseD_1:
  local_2b8 = (undefined **)0x0;
                    /* try { // try from 00b970c4 to 00b970cf has its CatchHandler @ 00b983a8 */
  FUN_00b6d640(param_1[2],param_1[2] + 0x40,&local_2b8,0);
  ppuVar21 = local_2b8;
  if (local_2b8 != (undefined **)0x0) {
    if (*(int *)(local_2b8 + 0x14) - 1U < 2) {
                    /* try { // try from 00b970e8 to 00b970ef has its CatchHandler @ 00b98210 */
      FUN_0096ea60(local_2b8);
    }
    iVar13 = *(int *)((long)ppuVar21 + 0xa4);
    iVar12 = iVar13 + -1;
    *(int *)((long)ppuVar21 + 0xa4) = iVar12;
    if (iVar12 == 0 || iVar13 < 1) {
      (**(code **)(*ppuVar21 + 8))(ppuVar21);
    }
  }
  if ((local_2d4 & 1) == 0) {
                    /* try { // try from 00b97118 to 00b9711f has its CatchHandler @ 00b98374 */
    pvVar15 = operator_new(0x50);
                    /* try { // try from 00b97138 to 00b97143 has its CatchHandler @ 00b98364 */
    (**(code **)(**(long **)(DAT_014693a0 + 0x6e0) + 0x10))
              (&local_110,*(long **)(DAT_014693a0 + 0x6e0),param_2 + 0x11,iVar10);
                    /* try { // try from 00b97144 to 00b97157 has its CatchHandler @ 00b9833c */
    FUN_00b6e538(pvVar15,&local_110,puVar26,&local_100);
    local_118 = pvVar15;
    if (local_110 != (long *)0x0) {
      local_2b8 = pvVar15;
      (**(code **)(*local_110 + 0x10))();
      local_118 = local_2b8;
    }
    local_2b8 = (undefined **)0x0;
    *(undefined4 *)((long)local_118 + 0x20) = 1;
    local_110 = (long *)0xffffffffffffffff;
                    /* try { // try from 00b97190 to 00b97197 has its CatchHandler @ 00b98324 */
    FUN_00b6d7c4(param_1[2],param_1[2] + 0x40,&local_118);
    ppvVar16 = &local_118;
LAB_00b97240:
    FUN_00b6da00(ppvVar16);
    FUN_00b6da00(&local_2b8);
  }
  goto LAB_00b97f50;
}

