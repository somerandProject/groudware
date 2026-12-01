// rea decompile_all
// name: FUN_00a432a8
// address: 0xa432a8
// body: available
// range: 0xa432a8-0xa4402b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00a432a8(long *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined ***pppuVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  char cVar10;
  long *plVar11;
  long *plVar12;
  int iVar13;
  undefined **ppuVar14;
  void *pvVar15;
  long lVar16;
  undefined **local_2b8;
  long *plStack_2b0;
  undefined1 *local_2a8;
  undefined8 uStack_2a0;
  undefined4 local_298;
  undefined3 uStack_294;
  undefined ***local_290;
  undefined *local_288;
  undefined4 local_280;
  char *local_278;
  undefined4 local_270;
  undefined *local_268;
  undefined4 local_260;
  char *local_258;
  undefined4 local_250;
  undefined *local_248;
  undefined4 local_240;
  char *local_238;
  undefined4 local_230;
  undefined *local_228;
  undefined4 local_220;
  char *local_218;
  undefined4 local_210;
  char *local_208;
  undefined4 local_200;
  undefined6 uStack_1f8;
  undefined2 local_1f2;
  undefined6 uStack_1f0;
  undefined *local_1e8;
  undefined4 local_1e0;
  long *local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined4 local_168;
  undefined **local_160;
  long *plStack_158;
  undefined8 local_150;
  undefined7 uStack_148;
  undefined1 local_141;
  undefined7 uStack_140;
  undefined ***local_138;
  long local_130;
  long local_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [28];
  char local_b4;
  char local_b0;
  long *local_a8;
  undefined **local_a0;
  long *plStack_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined3 uStack_7c;
  undefined ***local_78;
  
  lVar9 = param_1[0x24];
  param_1[0x24] = 0;
  local_130 = param_1[0x28];
  local_128 = param_1[0x29];
  param_1[0x28] = lVar9;
  param_1[0x29] = param_1[0x25];
  *(undefined4 *)(param_1 + 0x25) = 0;
  *(undefined4 *)((long)param_1 + 300) = 0;
  FUN_00a50ae0(&local_130);
  iVar3 = (int)param_1[0x25];
  if (iVar3 != 0) {
    iVar13 = iVar3;
    while( true ) {
      iVar13 = iVar13 + -1;
      *(int *)(param_1 + 0x25) = (int)((long)iVar3 + -1);
      plVar11 = *(long **)(param_1[0x24] + ((long)iVar3 + -1) * 0x18 + 0x10);
      if ((plVar11 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar11 + 1), iVar3 == 1)) {
                    /* try { // try from 00a4334c to 00a43353 has its CatchHandler @ 00a44180 */
        (**(code **)(*plVar11 + 0x10))(plVar11);
        iVar3 = FUN_013a0a00(0xffffffff,(long)plVar11 + 0xc);
        if (iVar3 == 1) {
          (**(code **)(*plVar11 + 8))(plVar11);
        }
      }
      if (iVar13 == 0) break;
      iVar3 = (int)param_1[0x25];
    }
  }
  if ((int)param_1[0x29] == 0) {
    uVar4 = 0;
    goto LAB_00a43dd8;
  }
  local_b0 = '\0';
                    /* try { // try from 00a433a0 to 00a433ab has its CatchHandler @ 00a44140 */
  local_a8 = param_1;
  (**(code **)(*param_1 + 0x68))(&local_130,param_1);
  if (local_b4 == '\0') {
    cVar10 = '\0';
    uVar4 = 0;
  }
  else {
    if (param_1[0x20] == 0) {
      plVar11 = operator_new(0x290);
                    /* try { // try from 00a433f0 to 00a43407 has its CatchHandler @ 00a440c8 */
      uVar7 = FUN_00bb8594();
      FUN_00965cdc(plVar11,uVar7,&local_130,param_1 + 0x1a);
      plVar12 = (long *)param_1[0x20];
      param_1[0x20] = (long)plVar11;
      if ((plVar12 != plVar11) && (plVar12 != (long *)0x0)) {
        (**(code **)(*plVar12 + 8))();
        plVar11 = (long *)param_1[0x20];
      }
      local_150 = 0;
      uStack_148 = 0;
      local_141 = 0;
      uStack_140 = 0;
      *(undefined4 *)((long)plVar11 + 0x114) = 0x1e;
      lVar9 = param_1[0x20];
      local_138 = &local_160;
      pppuVar5 = *(undefined ****)(lVar9 + 0x1d0);
      local_160 = &PTR_LAB_013d3c30;
      plStack_158 = param_1;
      if (pppuVar5 != &local_160) {
        if (pppuVar5 != (undefined ***)0x0) {
                    /* try { // try from 00a43470 to 00a4349b has its CatchHandler @ 00a44058 */
          (*(code *)(*pppuVar5)[3])(pppuVar5,lVar9 + 0x1a8);
          *(undefined8 *)(lVar9 + 0x1d0) = 0;
          if (local_138 == (undefined ***)0x0) goto LAB_00a434c0;
        }
        uVar7 = (*(code *)(*local_138)[1])(local_138,lVar9 + 0x1a8);
        *(undefined8 *)(lVar9 + 0x1d0) = uVar7;
        pppuVar5 = local_138;
      }
      if (pppuVar5 != (undefined ***)0x0) {
                    /* try { // try from 00a434b4 to 00a434bb has its CatchHandler @ 00a4403c */
        (*(code *)(*pppuVar5)[3])(pppuVar5,&local_160);
        local_138 = (undefined ***)0x0;
      }
    }
    else {
                    /* try { // try from 00a433c4 to 00a433eb has its CatchHandler @ 00a44134 */
      FUN_00b5d944(param_1[0x20],&local_130,param_1 + 0x1a);
    }
LAB_00a434c0:
    local_170 = 0;
    local_168 = 0;
                    /* try { // try from 00a434c8 to 00a434cf has its CatchHandler @ 00a44130 */
    lVar9 = FUN_00a44cfc(param_1);
    lVar9 = lVar9 + 0x10;
    local_180 = "last_known_sms_id";
    local_178 = 0x11;
                    /* try { // try from 00a434e8 to 00a434f3 has its CatchHandler @ 00a4412c */
    lVar6 = FUN_0081a9b4(lVar9,&local_180);
    ppuVar14 = *(undefined ***)(lVar6 + 8);
    uVar1 = *(undefined4 *)((long)ppuVar14 + -4);
    local_190 = "last_known_sms_id";
    local_188 = 0x11;
                    /* try { // try from 00a43504 to 00a4351f has its CatchHandler @ 00a44158 */
    uVar7 = FUN_0091b1b0(&local_170,&local_190);
    local_a0 = ppuVar14;
    plStack_98._0_4_ = uVar1;
    FUN_0121cc9c(uVar7,&local_a0);
    local_198 = 0x17;
    local_1a0 = "last_known_sending_date";
                    /* try { // try from 00a43534 to 00a4353f has its CatchHandler @ 00a44128 */
    lVar6 = FUN_0081a9b4(lVar9,&local_1a0);
    ppuVar14 = *(undefined ***)(lVar6 + 8);
    uVar1 = *(undefined4 *)((long)ppuVar14 + -4);
    local_190 = "last_known_sending_date";
    local_188 = 0x17;
                    /* try { // try from 00a43550 to 00a4356b has its CatchHandler @ 00a44154 */
    uVar7 = FUN_0091b1b0(&local_170,&local_190);
    local_a0 = ppuVar14;
    plStack_98._0_4_ = uVar1;
    FUN_0121cc9c(uVar7,&local_a0);
    local_1a8 = 0x16;
    local_1b0 = "last_known_sent_sms_id";
                    /* try { // try from 00a43580 to 00a4358b has its CatchHandler @ 00a44124 */
    lVar6 = FUN_0081a9b4(lVar9,&local_1b0);
    ppuVar14 = *(undefined ***)(lVar6 + 8);
    uVar1 = *(undefined4 *)((long)ppuVar14 + -4);
    local_190 = "last_known_sent_sms_id";
    local_188 = 0x16;
                    /* try { // try from 00a4359c to 00a435b7 has its CatchHandler @ 00a44150 */
    uVar7 = FUN_0091b1b0(&local_170,&local_190);
    local_a0 = ppuVar14;
    plStack_98._0_4_ = uVar1;
    FUN_0121cc9c(uVar7,&local_a0);
    local_1b8 = 0x17;
    local_1c0 = "first_known_sent_sms_id";
                    /* try { // try from 00a435cc to 00a435d7 has its CatchHandler @ 00a44120 */
    lVar6 = FUN_0081a9b4(lVar9,&local_1c0);
    ppuVar14 = *(undefined ***)(lVar6 + 8);
    uVar1 = *(undefined4 *)((long)ppuVar14 + -4);
    local_190 = "first_known_sent_sms_id";
    local_188 = 0x17;
                    /* try { // try from 00a435e8 to 00a43603 has its CatchHandler @ 00a4414c */
    uVar7 = FUN_0091b1b0(&local_170,&local_190);
    local_a0 = ppuVar14;
    plStack_98._0_4_ = uVar1;
    FUN_0121cc9c(uVar7,&local_a0);
    local_1c8 = 0x12;
    local_1d0 = "first_known_sms_id";
                    /* try { // try from 00a43618 to 00a43623 has its CatchHandler @ 00a4411c */
    lVar6 = FUN_0081a9b4(lVar9,&local_1d0);
    ppuVar14 = *(undefined ***)(lVar6 + 8);
    uVar1 = *(undefined4 *)((long)ppuVar14 + -4);
    local_190 = "first_known_sms_id";
    local_188 = 0x12;
                    /* try { // try from 00a43634 to 00a4364f has its CatchHandler @ 00a44148 */
    uVar7 = FUN_0091b1b0(&local_170,&local_190);
    local_a0 = ppuVar14;
    plStack_98._0_4_ = uVar1;
    FUN_0121cc9c(uVar7,&local_a0);
    local_a0 = (undefined **)0x26fdcb;
    plStack_98 = (long *)CONCAT44(plStack_98._4_4_,0x11);
                    /* try { // try from 00a43660 to 00a4366b has its CatchHandler @ 00a44118 */
    lVar6 = FUN_0091b1b0(&local_170,&local_a0);
    if (*(int *)(lVar6 + 8) == 0) {
LAB_00a43698:
      local_1e8 = &DAT_00286a4e;
      local_1e0 = 2;
                    /* try { // try from 00a436b0 to 00a436eb has its CatchHandler @ 00a4413c */
      lVar6 = FUN_008ad5b4(param_1 + 0x1e,&local_1e8);
      ppuVar14 = *(undefined ***)(lVar6 + 8);
      local_a0 = (undefined **)&DAT_002bc31a;
      if (ppuVar14 != (undefined **)0x0) {
        local_a0 = ppuVar14;
      }
      plStack_98 = (long *)CONCAT44(plStack_98._4_4_,*(undefined4 *)((long)ppuVar14 + -4));
      FUN_00a44698(&local_1d8,lVar6,&local_a0,1,1);
      plVar11 = local_1d8;
      if (local_1d8 != (long *)0x0) {
        plStack_98 = (long *)0xb;
                    /* try { // try from 00a43708 to 00a4370f has its CatchHandler @ 00a44088 */
        local_a0 = (undefined **)"transportId";
        iVar3 = FUN_006b734c(local_1d8 + 0xe,&local_a0);
        lVar6 = plVar11[0xf];
        lVar16 = plVar11[0xe];
        local_a0 = (undefined **)0x26fdcb;
        plStack_98._0_4_ = 0x11;
                    /* try { // try from 00a43728 to 00a43767 has its CatchHandler @ 00a440e0 */
        uVar7 = FUN_0091b1b0(&local_170,&local_a0);
        bVar2 = iVar3 != (int)lVar6;
        lVar6 = 0;
        if (bVar2) {
          lVar6 = lVar16 + (long)iVar3 * 0x28 + 0x10;
        }
        puVar8 = &DAT_0145a308;
        if (bVar2) {
          puVar8 = (undefined8 *)(lVar6 + 8);
        }
        FUN_0121cbc8(uVar7,puVar8,0,0x7fffffff);
        uStack_1f0 = 0;
        uStack_1f8 = 0;
        local_1f2 = 0;
                    /* try { // try from 00a43774 to 00a4377b has its CatchHandler @ 00a44084 */
        FUN_012370e8(plVar11[8],&uStack_1f8);
                    /* try { // try from 00a4377c to 00a43787 has its CatchHandler @ 00a44080 */
        FUN_01221fa0(&local_a0,&uStack_1f8);
        local_190 = "last_known_sending_date";
        local_188 = 0x17;
                    /* try { // try from 00a437a0 to 00a437ab has its CatchHandler @ 00a44070 */
        uVar7 = FUN_0091b1b0(&local_170,&local_190);
        FUN_0121cd54(uVar7,&local_a0,0,0x7fffffff);
        FUN_0121c4d4(&local_a0);
        local_190 = "last_known_sms_id";
        local_188 = 0x11;
                    /* try { // try from 00a437d0 to 00a437db has its CatchHandler @ 00a4406c */
        puVar8 = (undefined8 *)FUN_0091b1b0(&local_170,&local_190);
        local_208 = "last_known_sms_id";
        local_200 = 0x11;
                    /* try { // try from 00a437e8 to 00a43817 has its CatchHandler @ 00a440dc */
        lVar6 = FUN_0081a9b4(lVar9,&local_208);
        local_a0 = (undefined **)&DAT_002bc31a;
        if ((undefined **)*puVar8 != (undefined **)0x0) {
          local_a0 = (undefined **)*puVar8;
        }
        plStack_98 = (long *)CONCAT44(plStack_98._4_4_,*(undefined4 *)(puVar8 + 1));
        uVar7 = FUN_0121b4a8(&local_a0);
        lVar16 = *(long *)(lVar6 + 8);
        *(undefined8 *)(lVar6 + 8) = uVar7;
        if (*(int *)(lVar16 + -4) != 0) {
          pvVar15 = (void *)(lVar16 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar15);
          if (iVar3 == 1) {
            operator_delete__(pvVar15);
          }
        }
        local_190 = "last_known_sending_date";
        local_188 = 0x17;
                    /* try { // try from 00a43854 to 00a4385f has its CatchHandler @ 00a44068 */
        puVar8 = (undefined8 *)FUN_0091b1b0(&local_170,&local_190);
        local_218 = "last_known_sending_date";
        local_210 = 0x17;
                    /* try { // try from 00a4386c to 00a4389b has its CatchHandler @ 00a440d8 */
        lVar6 = FUN_0081a9b4(lVar9,&local_218);
        local_a0 = (undefined **)&DAT_002bc31a;
        if ((undefined **)*puVar8 != (undefined **)0x0) {
          local_a0 = (undefined **)*puVar8;
        }
        plStack_98 = (long *)CONCAT44(plStack_98._4_4_,*(undefined4 *)(puVar8 + 1));
        uVar7 = FUN_0121b4a8(&local_a0);
        lVar16 = *(long *)(lVar6 + 8);
        *(undefined8 *)(lVar6 + 8) = uVar7;
        if (*(int *)(lVar16 + -4) != 0) {
          pvVar15 = (void *)(lVar16 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar15);
          if (iVar3 == 1) {
            operator_delete__(pvVar15);
          }
        }
        if (local_1d8 != (long *)0x0) {
          if ((int)local_1d8[0x14] - 1U < 2) {
                    /* try { // try from 00a438e4 to 00a438eb has its CatchHandler @ 00a44038 */
            FUN_0096ea60(local_1d8);
          }
          iVar3 = *(int *)((long)local_1d8 + 0xa4);
          iVar13 = iVar3 + -1;
          *(int *)((long)local_1d8 + 0xa4) = iVar13;
          if (iVar13 == 0 || iVar3 < 1) {
            (**(code **)(*local_1d8 + 8))(local_1d8);
          }
        }
      }
    }
    else {
      local_190 = "last_known_sending_date";
      local_188 = 0x17;
                    /* try { // try from 00a43684 to 00a4368f has its CatchHandler @ 00a440b8 */
      lVar6 = FUN_0091b1b0(&local_170,&local_190);
      if (*(int *)(lVar6 + 8) == 0) goto LAB_00a43698;
    }
    plStack_98._0_4_ = 0x16;
    local_a0 = (undefined **)0x290f29;
                    /* try { // try from 00a43920 to 00a4392b has its CatchHandler @ 00a44114 */
    lVar6 = FUN_0091b1b0(&local_170,&local_a0);
    if (*(int *)(lVar6 + 8) == 0) {
      local_228 = &DAT_00286a4e;
      local_220 = 2;
                    /* try { // try from 00a4394c to 00a43987 has its CatchHandler @ 00a440c4 */
      lVar6 = FUN_008ad5b4(param_1 + 0x1e,&local_228);
      ppuVar14 = *(undefined ***)(lVar6 + 8);
      local_a0 = (undefined **)&DAT_002bc31a;
      if (ppuVar14 != (undefined **)0x0) {
        local_a0 = ppuVar14;
      }
      plStack_98._0_4_ = *(undefined4 *)((long)ppuVar14 + -4);
      FUN_00a44698(&uStack_1f8,lVar6,&local_a0,2,1);
      lVar6 = CONCAT26(local_1f2,uStack_1f8);
      if (lVar6 != 0) {
        plStack_98 = (long *)0xb;
                    /* try { // try from 00a439a4 to 00a439ab has its CatchHandler @ 00a44054 */
        local_a0 = (undefined **)"transportId";
        iVar13 = FUN_006b734c(lVar6 + 0x70,&local_a0);
        iVar3 = *(int *)(lVar6 + 0x78);
        lVar16 = *(long *)(lVar6 + 0x70);
        local_a0 = (undefined **)0x290f29;
        plStack_98._0_4_ = 0x16;
                    /* try { // try from 00a439c4 to 00a43a03 has its CatchHandler @ 00a440a0 */
        uVar7 = FUN_0091b1b0(&local_170,&local_a0);
        bVar2 = iVar13 != iVar3;
        lVar6 = 0;
        if (bVar2) {
          lVar6 = lVar16 + (long)iVar13 * 0x28 + 0x10;
        }
        puVar8 = &DAT_0145a308;
        if (bVar2) {
          puVar8 = (undefined8 *)(lVar6 + 8);
        }
        FUN_0121cbc8(uVar7,puVar8,0,0x7fffffff);
        local_190 = "last_known_sent_sms_id";
        local_188 = 0x16;
                    /* try { // try from 00a43a10 to 00a43a1b has its CatchHandler @ 00a44050 */
        puVar8 = (undefined8 *)FUN_0091b1b0(&local_170,&local_190);
        local_238 = "last_known_sent_sms_id";
        local_230 = 0x16;
                    /* try { // try from 00a43a28 to 00a43a57 has its CatchHandler @ 00a4409c */
        lVar6 = FUN_0081a9b4(lVar9,&local_238);
        plStack_98._0_4_ = *(undefined4 *)(puVar8 + 1);
        local_a0 = (undefined **)&DAT_002bc31a;
        if ((undefined **)*puVar8 != (undefined **)0x0) {
          local_a0 = (undefined **)*puVar8;
        }
        uVar7 = FUN_0121b4a8(&local_a0);
        lVar16 = *(long *)(lVar6 + 8);
        *(undefined8 *)(lVar6 + 8) = uVar7;
        if (*(int *)(lVar16 + -4) != 0) {
          pvVar15 = (void *)(lVar16 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar15);
          if (iVar3 == 1) {
            operator_delete__(pvVar15);
          }
        }
        plVar11 = (long *)CONCAT26(local_1f2,uStack_1f8);
        if (plVar11 != (long *)0x0) {
          if ((int)plVar11[0x14] - 1U < 2) {
                    /* try { // try from 00a43aa0 to 00a43aa7 has its CatchHandler @ 00a44034 */
            FUN_0096ea60(plVar11);
          }
          iVar3 = *(int *)((long)plVar11 + 0xa4);
          iVar13 = iVar3 + -1;
          *(int *)((long)plVar11 + 0xa4) = iVar13;
          if (iVar13 == 0 || iVar3 < 1) {
            (**(code **)(*plVar11 + 8))(plVar11);
          }
        }
      }
    }
    plStack_98._0_4_ = 0x17;
    local_a0 = (undefined **)0x2b41c7;
                    /* try { // try from 00a43ae4 to 00a43aef has its CatchHandler @ 00a44110 */
    lVar6 = FUN_0091b1b0(&local_170,&local_a0);
    if (*(int *)(lVar6 + 8) == 0) {
      local_248 = &DAT_00286a4e;
      local_240 = 2;
                    /* try { // try from 00a43b10 to 00a43b4b has its CatchHandler @ 00a440c0 */
      lVar6 = FUN_008ad5b4(param_1 + 0x1e,&local_248);
      ppuVar14 = *(undefined ***)(lVar6 + 8);
      local_a0 = (undefined **)&DAT_002bc31a;
      if (ppuVar14 != (undefined **)0x0) {
        local_a0 = ppuVar14;
      }
      plStack_98._0_4_ = *(undefined4 *)((long)ppuVar14 + -4);
      FUN_00a44698(&uStack_1f8,lVar6,&local_a0,2,0);
      lVar6 = CONCAT26(local_1f2,uStack_1f8);
      if (lVar6 != 0) {
        plStack_98 = (long *)0xb;
                    /* try { // try from 00a43b68 to 00a43b6f has its CatchHandler @ 00a4404c */
        local_a0 = (undefined **)"transportId";
        iVar13 = FUN_006b734c(lVar6 + 0x70,&local_a0);
        iVar3 = *(int *)(lVar6 + 0x78);
        lVar16 = *(long *)(lVar6 + 0x70);
        plStack_98._0_4_ = 0x17;
        local_a0 = (undefined **)0x2b41c7;
                    /* try { // try from 00a43b90 to 00a43bcf has its CatchHandler @ 00a44098 */
        uVar7 = FUN_0091b1b0(&local_170,&local_a0);
        bVar2 = iVar13 != iVar3;
        lVar6 = 0;
        if (bVar2) {
          lVar6 = lVar16 + (long)iVar13 * 0x28 + 0x10;
        }
        puVar8 = &DAT_0145a308;
        if (bVar2) {
          puVar8 = (undefined8 *)(lVar6 + 8);
        }
        FUN_0121cbc8(uVar7,puVar8,0,0x7fffffff);
        local_188 = 0x17;
        local_190 = "first_known_sent_sms_id";
                    /* try { // try from 00a43be4 to 00a43bef has its CatchHandler @ 00a44048 */
        puVar8 = (undefined8 *)FUN_0091b1b0(&local_170,&local_190);
        local_258 = "first_known_sent_sms_id";
        local_250 = 0x17;
                    /* try { // try from 00a43bfc to 00a43c2b has its CatchHandler @ 00a44094 */
        lVar6 = FUN_0081a9b4(lVar9,&local_258);
        plStack_98._0_4_ = *(undefined4 *)(puVar8 + 1);
        local_a0 = (undefined **)&DAT_002bc31a;
        if ((undefined **)*puVar8 != (undefined **)0x0) {
          local_a0 = (undefined **)*puVar8;
        }
        uVar7 = FUN_0121b4a8(&local_a0);
        lVar16 = *(long *)(lVar6 + 8);
        *(undefined8 *)(lVar6 + 8) = uVar7;
        if (*(int *)(lVar16 + -4) != 0) {
          pvVar15 = (void *)(lVar16 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar15);
          if (iVar3 == 1) {
            operator_delete__(pvVar15);
          }
        }
        plVar11 = (long *)CONCAT26(local_1f2,uStack_1f8);
        if (plVar11 != (long *)0x0) {
          if ((int)plVar11[0x14] - 1U < 2) {
                    /* try { // try from 00a43c74 to 00a43c7b has its CatchHandler @ 00a44030 */
            FUN_0096ea60(plVar11);
          }
          iVar3 = *(int *)((long)plVar11 + 0xa4);
          iVar13 = iVar3 + -1;
          *(int *)((long)plVar11 + 0xa4) = iVar13;
          if (iVar13 == 0 || iVar3 < 1) {
            (**(code **)(*plVar11 + 8))(plVar11);
          }
        }
      }
    }
    local_a0 = (undefined **)0x275ec0;
    plStack_98._0_4_ = 0x12;
                    /* try { // try from 00a43cb0 to 00a43cbb has its CatchHandler @ 00a4410c */
    lVar6 = FUN_0091b1b0(&local_170,&local_a0);
    if (*(int *)(lVar6 + 8) == 0) {
      local_268 = &DAT_00286a4e;
      local_260 = 2;
                    /* try { // try from 00a43e9c to 00a43ed7 has its CatchHandler @ 00a440bc */
      lVar6 = FUN_008ad5b4(param_1 + 0x1e,&local_268);
      ppuVar14 = *(undefined ***)(lVar6 + 8);
      local_a0 = (undefined **)&DAT_002bc31a;
      if (ppuVar14 != (undefined **)0x0) {
        local_a0 = ppuVar14;
      }
      plStack_98._0_4_ = *(undefined4 *)((long)ppuVar14 + -4);
      FUN_00a44698(&uStack_1f8,lVar6,&local_a0,1,0);
      lVar6 = CONCAT26(local_1f2,uStack_1f8);
      if (lVar6 != 0) {
        plStack_98 = (long *)0xb;
                    /* try { // try from 00a43ef4 to 00a43efb has its CatchHandler @ 00a44044 */
        local_a0 = (undefined **)"transportId";
        iVar13 = FUN_006b734c(lVar6 + 0x70,&local_a0);
        iVar3 = *(int *)(lVar6 + 0x78);
        lVar16 = *(long *)(lVar6 + 0x70);
        plStack_98._0_4_ = 0x12;
        local_a0 = (undefined **)0x275ec0;
                    /* try { // try from 00a43f1c to 00a43f5b has its CatchHandler @ 00a44090 */
        uVar7 = FUN_0091b1b0(&local_170,&local_a0);
        bVar2 = iVar13 != iVar3;
        lVar6 = 0;
        if (bVar2) {
          lVar6 = lVar16 + (long)iVar13 * 0x28 + 0x10;
        }
        puVar8 = &DAT_0145a308;
        if (bVar2) {
          puVar8 = (undefined8 *)(lVar6 + 8);
        }
        FUN_0121cbc8(uVar7,puVar8,0,0x7fffffff);
        local_188 = 0x12;
        local_190 = "first_known_sms_id";
                    /* try { // try from 00a43f70 to 00a43f7b has its CatchHandler @ 00a44040 */
        puVar8 = (undefined8 *)FUN_0091b1b0(&local_170,&local_190);
        local_278 = "first_known_sms_id";
        local_270 = 0x12;
                    /* try { // try from 00a43f88 to 00a43fb7 has its CatchHandler @ 00a4408c */
        lVar9 = FUN_0081a9b4(lVar9,&local_278);
        plStack_98._0_4_ = *(undefined4 *)(puVar8 + 1);
        local_a0 = (undefined **)&DAT_002bc31a;
        if ((undefined **)*puVar8 != (undefined **)0x0) {
          local_a0 = (undefined **)*puVar8;
        }
        uVar7 = FUN_0121b4a8(&local_a0);
        lVar6 = *(long *)(lVar9 + 8);
        *(undefined8 *)(lVar9 + 8) = uVar7;
        if (*(int *)(lVar6 + -4) != 0) {
          pvVar15 = (void *)(lVar6 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar15);
          if (iVar3 == 1) {
            operator_delete__(pvVar15);
          }
        }
        plVar11 = (long *)CONCAT26(local_1f2,uStack_1f8);
        if (plVar11 != (long *)0x0) {
          if ((int)plVar11[0x14] - 1U < 2) {
                    /* try { // try from 00a44000 to 00a44007 has its CatchHandler @ 00a4402c */
            FUN_0096ea60(plVar11);
          }
          iVar3 = *(int *)((long)plVar11 + 0xa4);
          iVar13 = iVar3 + -1;
          *(int *)((long)plVar11 + 0xa4) = iVar13;
          if (iVar13 == 0 || iVar3 < 1) {
            (**(code **)(*plVar11 + 8))(plVar11);
          }
        }
      }
    }
    local_288 = &DAT_002b3b7f;
    local_280 = 3;
                    /* try { // try from 00a43cdc to 00a43ce3 has its CatchHandler @ 00a44108 */
    FUN_00b669f0(param_1[0x20],&local_288);
    local_290 = &local_2b8;
    local_2b8 = &PTR_LAB_013d3c70;
    local_a0 = &PTR_LAB_013d3c70;
    local_78 = &local_a0;
    local_298 = 0;
    uStack_294 = 0;
    local_2a8 = &LAB_00a44e34;
    uStack_2a0 = 0;
    uStack_7c = 0;
    uStack_80 = 0;
    local_90 = &LAB_00a44e34;
    uStack_88 = 0;
                    /* try { // try from 00a43d34 to 00a43d43 has its CatchHandler @ 00a440f0 */
    plStack_2b0 = param_1;
    plStack_98 = param_1;
    uVar4 = (**(code **)(*(long *)param_1[0x20] + 0x18))
                      ((long *)param_1[0x20],&local_a0,&local_170,param_1 + 0x16,0);
    if (local_78 != (undefined ***)0x0) {
                    /* try { // try from 00a43d58 to 00a43d5f has its CatchHandler @ 00a440b4 */
      (*(code *)(*local_78)[3])(local_78,&local_a0);
    }
    if (local_290 != (undefined ***)0x0) {
                    /* try { // try from 00a43d70 to 00a43d77 has its CatchHandler @ 00a440b0 */
      (*(code *)(*local_290)[3])(local_290,&local_2b8);
      local_290 = (undefined ***)0x0;
    }
    if ((uVar4 & 1) != 0) {
      local_b0 = '\x01';
    }
    cVar10 = local_b0;
    FUN_007f4930(&local_170);
  }
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(auStack_120);
  FUN_0121c4d4(&local_130);
  plVar11 = local_a8;
  if ((cVar10 == '\0') && (iVar3 = (int)local_a8[0x29], iVar3 != 0)) {
    iVar13 = iVar3;
    while( true ) {
      iVar13 = iVar13 + -1;
      *(int *)(plVar11 + 0x29) = (int)((long)iVar3 + -1);
      plVar12 = *(long **)(plVar11[0x28] + ((long)iVar3 + -1) * 0x18 + 0x10);
      if ((plVar12 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar12 + 1), iVar3 == 1)) {
                    /* try { // try from 00a43e48 to 00a43e4f has its CatchHandler @ 00a4417c */
        (**(code **)(*plVar12 + 0x10))(plVar12);
        iVar3 = FUN_013a0a00(0xffffffff,(long)plVar12 + 0xc);
        if (iVar3 == 1) {
          (**(code **)(*plVar12 + 8))(plVar12);
        }
      }
      if (iVar13 == 0) break;
      iVar3 = (int)plVar11[0x29];
    }
  }
LAB_00a43dd8:
  return uVar4 & 1;
}

