// rea decompile_all
// name: Softphone::SoftphoneGui::AndroidContext::migrateSettings
// address: 0x8cb5c0
// body: available
// range: 0x8cb5c0-0x8cbb9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::SoftphoneGui::AndroidContext::migrateSettings() */

void __thiscall Softphone::SoftphoneGui::AndroidContext::migrateSettings(AndroidContext *this)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  byte *pbVar13;
  ulong uVar14;
  undefined4 *puVar15;
  ulong uVar16;
  void *pvVar17;
  char *pcVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  short sVar51;
  undefined4 uVar52;
  short sVar55;
  short sVar56;
  short sVar57;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  short sVar58;
  undefined4 uVar59;
  short sVar62;
  short sVar63;
  short sVar64;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  char *local_170;
  int iStack_168;
  undefined4 uStack_164;
  char *local_150;
  undefined4 local_148;
  undefined *local_140;
  undefined4 local_138;
  undefined *local_130;
  undefined4 local_128;
  undefined *local_120;
  undefined4 local_118;
  undefined *local_110;
  undefined4 local_108;
  long *local_100 [2];
  long local_f0;
  uint local_e8;
  undefined8 local_d0;
  char *pcStack_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  undefined *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  char *local_88;
  int iStack_80;
  undefined4 uStack_7c;
  
  FUN_00c6ec4c();
  local_98 = "migration";
  local_90 = 9;
  lVar4 = FUN_009cf704(*(undefined8 *)(this + 0x128),&local_98);
  local_a0 = 3;
  local_a8 = &DAT_0029bbf5;
  lVar4 = FUN_0081a9b4(lVar4 + 0x10,&local_a8);
  local_b0 = 9;
  local_b8 = "softphone";
  local_d0 = FUN_0081a9b4(lVar4 + 0x10,&local_b8);
  local_c0 = 9;
  pcStack_c8 = "m20181015";
  uVar5 = FUN_00ba096c(&local_d0);
  if ((uVar5 & 1) != 0) {
    (**(code **)(*(long *)(*(long *)(this + 0x130) + 0x32a0) + 0x18))
              (&local_88,*(long *)(this + 0x130) + 0x32a0);
    FUN_0122c3b8(local_100);
    iStack_168 = iStack_80;
    uStack_164 = uStack_7c;
    local_170 = local_88;
                    /* try { // try from 008cb690 to 008cb69f has its CatchHandler @ 008cbbc0 */
    FUN_01229028(local_100,&local_170,0);
    if ((*(int *)((long)local_100[0] + -4) == 0xb) &&
       (*local_100[0] == 0x6f4865636966666f &&
        *(long *)((long)local_100[0] + 3) == 0x7372756f48656369)) {
      iStack_168 = 0xc;
      local_170 = "doNotDisturb";
                    /* try { // try from 008cb6fc to 008cb703 has its CatchHandler @ 008cbba8 */
      plVar6 = (long *)FUN_0121b4a8(&local_170);
      if (*(int *)((long)local_100[0] + -4) != 0) {
        plVar11 = local_100[0] + -1;
        local_100[0] = plVar6;
        iVar3 = FUN_013a0a00(0xffffffff,plVar11);
        plVar6 = local_100[0];
        if (iVar3 == 1) {
          operator_delete__(plVar11);
          plVar6 = local_100[0];
        }
      }
      local_100[0] = plVar6;
      if (local_e8 != 0) {
        uVar5 = 0;
        pcVar18 = (char *)((ulong)&local_170 | 4);
        do {
          plVar6 = *(long **)(local_f0 + uVar5 * 8);
          plVar11 = (long *)*plVar6;
          if ((*(int *)((long)plVar11 + -4) == 8) && (*plVar11 == 0x7972746e45646e64)) {
            plVar6 = plVar6 + 2;
            local_110 = &DAT_0028cdd2;
            local_108 = 4;
                    /* try { // try from 008cb7b8 to 008cb7c3 has its CatchHandler @ 008cbbbc */
            lVar4 = FUN_0081a9b4(plVar6,&local_110);
            if (*(int *)(*(long *)(lVar4 + 8) + -4) == 0) {
              local_120 = &DAT_00286bf2;
              local_118 = 2;
                    /* try { // try from 008cb7e4 to 008cb7ef has its CatchHandler @ 008cbbac */
              lVar4 = FUN_0081a9b4(plVar6,&local_120);
              if (*(int *)(*(long *)(lVar4 + 8) + -4) == 0) {
                local_130 = &DAT_0028cdd2;
                local_128 = 4;
                    /* try { // try from 008cba88 to 008cbab3 has its CatchHandler @ 008cbba4 */
                lVar4 = FUN_0081a9b4(plVar6,&local_130);
                local_170 = "00:00";
                _iStack_168 = CONCAT44(uStack_164,5);
                uVar7 = FUN_0121b4a8(&local_170);
                lVar12 = *(long *)(lVar4 + 8);
                *(undefined8 *)(lVar4 + 8) = uVar7;
                if (*(int *)(lVar12 + -4) != 0) {
                  pvVar17 = (void *)(lVar12 + -8);
                  iVar3 = FUN_013a0a00(0xffffffff,pvVar17);
                  if (iVar3 == 1) {
                    operator_delete__(pvVar17);
                  }
                }
                local_140 = &DAT_00286bf2;
                local_138 = 2;
                    /* try { // try from 008cbaf8 to 008cbb23 has its CatchHandler @ 008cbba0 */
                lVar4 = FUN_0081a9b4(plVar6,&local_140);
                local_170 = "23:59";
                iStack_168 = 5;
                uVar7 = FUN_0121b4a8(&local_170);
                lVar12 = *(long *)(lVar4 + 8);
                *(undefined8 *)(lVar4 + 8) = uVar7;
                if (*(int *)(lVar12 + -4) != 0) {
                  pvVar17 = (void *)(lVar12 + -8);
                  iVar3 = FUN_013a0a00(0xffffffff,pvVar17);
                  if (iVar3 == 1) {
                    operator_delete__(pvVar17);
                  }
                }
              }
            }
            local_150 = "weekdays";
            local_148 = 8;
                    /* try { // try from 008cb810 to 008cb81b has its CatchHandler @ 008cbbb8 */
            lVar4 = FUN_0081a9b4(plVar6,&local_150);
            lVar12 = *(long *)(lVar4 + 8);
            uVar8 = *(uint *)(lVar12 + -4);
            uVar9 = (ulong)uVar8;
            if (uVar8 != 0) {
              if (uVar8 < 8) {
                uVar14 = 0;
                uVar8 = 0;
LAB_008cb9e0:
                lVar10 = uVar9 - uVar14;
                pbVar13 = (byte *)(lVar12 + uVar14);
                do {
                  lVar10 = lVar10 + -1;
                  iVar3 = (*pbVar13 - 0x2b) * 0x4925;
                  uVar8 = 1 << (ulong)((*pbVar13 - 0x2b) + ((iVar3 >> 0x11) - (iVar3 >> 0x1f)) * -7
                                      & 0x1f) | uVar8;
                  pbVar13 = pbVar13 + 1;
                } while (lVar10 != 0);
              }
              else {
                uVar14 = uVar9 & 0xfffffff8;
                puVar15 = (undefined4 *)(lVar12 + 4);
                bVar19 = 0;
                bVar20 = 0;
                bVar21 = 0;
                bVar22 = 0;
                bVar23 = 0;
                bVar24 = 0;
                bVar25 = 0;
                bVar26 = 0;
                bVar27 = 0;
                bVar28 = 0;
                bVar29 = 0;
                bVar30 = 0;
                bVar31 = 0;
                bVar32 = 0;
                bVar33 = 0;
                bVar34 = 0;
                bVar35 = 0;
                bVar36 = 0;
                bVar37 = 0;
                bVar38 = 0;
                bVar39 = 0;
                bVar40 = 0;
                bVar41 = 0;
                bVar42 = 0;
                bVar43 = 0;
                bVar44 = 0;
                bVar45 = 0;
                bVar46 = 0;
                bVar47 = 0;
                bVar48 = 0;
                bVar49 = 0;
                bVar50 = 0;
                uVar16 = uVar14;
                do {
                  uVar52 = puVar15[-1];
                  uVar59 = *puVar15;
                  puVar15 = puVar15 + 2;
                  uVar16 = uVar16 - 8;
                  sVar58 = (byte)uVar52 - 0x2b;
                  sVar62 = (byte)((uint)uVar52 >> 8) - 0x2b;
                  sVar63 = (byte)((uint)uVar52 >> 0x10) - 0x2b;
                  sVar64 = (byte)((uint)uVar52 >> 0x18) - 0x2b;
                  sVar51 = (byte)uVar59 - 0x2b;
                  sVar55 = (byte)((uint)uVar59 >> 8) - 0x2b;
                  sVar56 = (byte)((uint)uVar59 >> 0x10) - 0x2b;
                  sVar57 = (byte)((uint)uVar59 >> 0x18) - 0x2b;
                  auVar53._0_2_ =
                       sVar58 + ((sVar58 / 7 + (sVar58 >> 0xf)) -
                                (short)((long)(int)sVar58 * 0x92492493 >> 0x3f)) * -7;
                  auVar60._0_2_ =
                       sVar51 + ((sVar51 / 7 + (sVar51 >> 0xf)) -
                                (short)((long)(int)sVar51 * 0x92492493 >> 0x3f)) * -7;
                  auVar53._2_2_ = 0;
                  auVar53._4_2_ =
                       sVar62 + ((sVar62 / 7 + (sVar62 >> 0xf)) -
                                (short)((long)(int)sVar62 * 0x92492493 >> 0x3f)) * -7;
                  auVar53._6_2_ = 0;
                  auVar53._8_2_ =
                       sVar63 + ((sVar63 / 7 + (sVar63 >> 0xf)) -
                                (short)((long)(int)sVar63 * 0x92492493 >> 0x3f)) * -7;
                  auVar53._10_2_ = 0;
                  auVar53._12_2_ =
                       sVar64 + ((sVar64 / 7 + (sVar64 >> 0xf)) -
                                (short)((long)(int)sVar64 * 0x92492493 >> 0x3f)) * -7;
                  auVar53._14_2_ = 0;
                  auVar60._2_2_ = 0;
                  auVar60._4_2_ =
                       sVar55 + ((sVar55 / 7 + (sVar55 >> 0xf)) -
                                (short)((long)(int)sVar55 * 0x92492493 >> 0x3f)) * -7;
                  auVar60._6_2_ = 0;
                  auVar60._8_2_ =
                       sVar56 + ((sVar56 / 7 + (sVar56 >> 0xf)) -
                                (short)((long)(int)sVar56 * 0x92492493 >> 0x3f)) * -7;
                  auVar60._10_2_ = 0;
                  auVar60._12_2_ =
                       sVar57 + ((sVar57 / 7 + (sVar57 >> 0xf)) -
                                (short)((long)(int)sVar57 * 0x92492493 >> 0x3f)) * -7;
                  auVar60._14_2_ = 0;
                  auVar54._8_4_ = 1;
                  auVar54._0_8_ = 0x100000001;
                  auVar54._12_4_ = 1;
                  auVar54 = NEON_ushl(auVar54,auVar53,4);
                  auVar61._8_4_ = 1;
                  auVar61._0_8_ = 0x100000001;
                  auVar61._12_4_ = 1;
                  auVar61 = NEON_ushl(auVar61,auVar60,4);
                  bVar19 = auVar54[0] | bVar19;
                  bVar20 = auVar54[1] | bVar20;
                  bVar21 = auVar54[2] | bVar21;
                  bVar22 = auVar54[3] | bVar22;
                  bVar23 = auVar54[4] | bVar23;
                  bVar24 = auVar54[5] | bVar24;
                  bVar25 = auVar54[6] | bVar25;
                  bVar26 = auVar54[7] | bVar26;
                  bVar27 = auVar54[8] | bVar27;
                  bVar28 = auVar54[9] | bVar28;
                  bVar29 = auVar54[10] | bVar29;
                  bVar30 = auVar54[0xb] | bVar30;
                  bVar31 = auVar54[0xc] | bVar31;
                  bVar32 = auVar54[0xd] | bVar32;
                  bVar33 = auVar54[0xe] | bVar33;
                  bVar34 = auVar54[0xf] | bVar34;
                  bVar35 = auVar61[0] | bVar35;
                  bVar36 = auVar61[1] | bVar36;
                  bVar37 = auVar61[2] | bVar37;
                  bVar38 = auVar61[3] | bVar38;
                  bVar39 = auVar61[4] | bVar39;
                  bVar40 = auVar61[5] | bVar40;
                  bVar41 = auVar61[6] | bVar41;
                  bVar42 = auVar61[7] | bVar42;
                  bVar43 = auVar61[8] | bVar43;
                  bVar44 = auVar61[9] | bVar44;
                  bVar45 = auVar61[10] | bVar45;
                  bVar46 = auVar61[0xb] | bVar46;
                  bVar47 = auVar61[0xc] | bVar47;
                  bVar48 = auVar61[0xd] | bVar48;
                  bVar49 = auVar61[0xe] | bVar49;
                  bVar50 = auVar61[0xf] | bVar50;
                } while (uVar16 != 0);
                bVar35 = bVar35 | bVar19;
                bVar36 = bVar36 | bVar20;
                bVar37 = bVar37 | bVar21;
                bVar38 = bVar38 | bVar22;
                bVar39 = bVar39 | bVar23;
                bVar40 = bVar40 | bVar24;
                bVar41 = bVar41 | bVar25;
                bVar42 = bVar42 | bVar26;
                auVar1[1] = bVar36;
                auVar1[0] = bVar35;
                auVar1[2] = bVar37;
                auVar1[3] = bVar38;
                auVar1[4] = bVar39;
                auVar1[5] = bVar40;
                auVar1[6] = bVar41;
                auVar1[7] = bVar42;
                auVar1[8] = bVar43 | bVar27;
                auVar1[9] = bVar44 | bVar28;
                auVar1[10] = bVar45 | bVar29;
                auVar1[0xb] = bVar46 | bVar30;
                auVar1[0xc] = bVar47 | bVar31;
                auVar1[0xd] = bVar48 | bVar32;
                auVar1[0xe] = bVar49 | bVar33;
                auVar1[0xf] = bVar50 | bVar34;
                auVar2[1] = bVar36;
                auVar2[0] = bVar35;
                auVar2[2] = bVar37;
                auVar2[3] = bVar38;
                auVar2[4] = bVar39;
                auVar2[5] = bVar40;
                auVar2[6] = bVar41;
                auVar2[7] = bVar42;
                auVar2[8] = bVar43 | bVar27;
                auVar2[9] = bVar44 | bVar28;
                auVar2[10] = bVar45 | bVar29;
                auVar2[0xb] = bVar46 | bVar30;
                auVar2[0xc] = bVar47 | bVar31;
                auVar2[0xd] = bVar48 | bVar32;
                auVar2[0xe] = bVar49 | bVar33;
                auVar2[0xf] = bVar50 | bVar34;
                auVar54 = NEON_ext(auVar1,auVar2,8,1);
                uVar8 = CONCAT13(bVar38 | auVar54[3],
                                 CONCAT12(bVar37 | auVar54[2],
                                          CONCAT11(bVar36 | auVar54[1],bVar35 | auVar54[0]))) |
                        CONCAT13(bVar42 | auVar54[7],
                                 CONCAT12(bVar41 | auVar54[6],
                                          CONCAT11(bVar40 | auVar54[5],bVar39 | auVar54[4])));
                if (uVar14 != uVar9) goto LAB_008cb9e0;
              }
              pcVar18[0] = '\0';
              pcVar18[1] = '\0';
              pcVar18[2] = '\0';
              pcVar18[3] = '\0';
              pcVar18[4] = '\0';
              pcVar18[5] = '\0';
              pcVar18[6] = '\0';
              pcVar18[7] = '\0';
              pcVar18[8] = '\0';
              pcVar18[9] = '\0';
              pcVar18[10] = '\0';
              pcVar18[0xb] = '\0';
              pcVar18[0xc] = '\0';
              pcVar18[0xd] = '\0';
              pcVar18[0xe] = '\0';
              pcVar18[0xf] = '\0';
              pcVar18[0xe] = '\0';
              pcVar18[0xf] = '\0';
              pcVar18[0x10] = '\0';
              pcVar18[0x11] = '\0';
              pcVar18[0x12] = '\0';
              pcVar18[0x13] = '\0';
              pcVar18[0x14] = '\0';
              pcVar18[0x15] = '\0';
              local_170 = (char *)CONCAT44(local_170._4_4_,1);
                    /* try { // try from 008cba20 to 008cba27 has its CatchHandler @ 008cbbb4 */
              FUN_0104f968(&local_170,uVar8);
              iStack_80 = (int)local_170 + -1;
                    /* try { // try from 008cba38 to 008cba3f has its CatchHandler @ 008cbbb0 */
              local_88 = pcVar18;
              uVar7 = FUN_0121b4a8(&local_88);
              lVar12 = *(long *)(lVar4 + 8);
              *(undefined8 *)(lVar4 + 8) = uVar7;
              if (*(int *)(lVar12 + -4) != 0) {
                pvVar17 = (void *)(lVar12 + -8);
                iVar3 = FUN_013a0a00(0xffffffff,pvVar17);
                if (iVar3 == 1) {
                  operator_delete__(pvVar17);
                }
              }
            }
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 != local_e8);
      }
                    /* try { // try from 008cbb64 to 008cbb73 has its CatchHandler @ 008cbbc4 */
      FUN_008cbbd8(*(long *)(this + 0x130) + 0x32a0,local_100);
    }
    FUN_00ba09c8(&local_d0);
    FUN_0122c6f4(local_100);
  }
  return;
}

