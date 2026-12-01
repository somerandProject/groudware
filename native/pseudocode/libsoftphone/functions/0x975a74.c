// rea decompile_all
// name: FUN_00975a74
// address: 0x975a74
// body: available
// range: 0x975a74-0x9768ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00975a74(undefined8 param_1,int param_2,long param_3,undefined8 param_4,undefined8 *param_5
                 ,long param_6,undefined8 *param_7)

{
  undefined4 *__s1;
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  void *pvVar4;
  long *plVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  long **pplVar11;
  long *plVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined4 uVar15;
  long lVar16;
  ulong uVar17;
  undefined4 *puVar18;
  char *pcVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  undefined8 *puVar24;
  long *plVar25;
  double dVar26;
  double dVar27;
  long *local_1d0;
  undefined4 *local_1c8;
  undefined4 local_1c0;
  void *local_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 *local_1a0;
  undefined4 local_198;
  undefined1 local_194 [4];
  undefined1 *local_190;
  undefined4 local_188;
  undefined1 local_184 [4];
  undefined4 *local_180;
  undefined4 local_178;
  undefined1 local_174 [4];
  char *local_170;
  int local_168;
  char *local_160;
  undefined8 uStack_158;
  void *local_150;
  undefined8 local_148;
  char *local_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  long *local_120;
  undefined4 local_118;
  undefined1 auStack_110 [16];
  long local_100;
  int local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long local_e0;
  uint local_d8;
  long *aplStack_d0 [2];
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined1 *local_b0;
  uint local_a8;
  undefined1 local_a4 [4];
  undefined1 *local_a0;
  uint local_98;
  undefined1 local_94 [4];
  char *local_90;
  undefined8 uStack_88;
  
  if (*(long *)(DAT_014693a0 + 0x790) == 0) {
    bVar7 = false;
  }
  else {
    local_a0 = local_94;
    local_b0 = local_a4;
    local_98 = 0;
    local_94[0] = 0;
    local_a8 = 0;
    local_a4[0] = 0;
    iVar8 = FUN_0121de88(param_4,0x3a,0);
    iVar10 = 0;
    if (iVar8 != 0x7fffffff) {
      iVar10 = iVar8 + 1;
    }
    iVar8 = FUN_0121de88(param_4,0x40,iVar10);
    if (iVar8 == 0x7fffffff) {
                    /* try { // try from 00975b20 to 00975b33 has its CatchHandler @ 00976988 */
      FUN_0121c350(&local_120,param_4,iVar10,0x7fffffff);
      FUN_0121cd54(&local_a0,&local_120,0,0x7fffffff);
      FUN_0121c4d4(&local_120);
                    /* try { // try from 00975b50 to 00975b63 has its CatchHandler @ 00976980 */
      FUN_0121c350(aplStack_d0,&local_a0,0,0x7fffffff);
      local_118 = 1;
      local_120 = (long *)&DAT_00295d7e;
                    /* try { // try from 00975b78 to 00975b83 has its CatchHandler @ 00976970 */
      FUN_0121d03c(aplStack_d0,&local_120);
      local_c0 = local_b4;
      local_b8 = 0;
      local_b4[0] = 0;
      FUN_0121c688(&local_c0,aplStack_d0);
      local_120 = (long *)&DAT_002bc31a;
      if ((long *)*param_5 != (long *)0x0) {
        local_120 = (long *)*param_5;
      }
      local_118 = *(undefined4 *)(param_5 + 1);
                    /* try { // try from 00975bc4 to 00975bcf has its CatchHandler @ 00976960 */
      FUN_0121d03c(&local_c0,&local_120);
      local_140 = (char *)((long)&uStack_138 + 4);
      uStack_138 = (ulong)uStack_138._5_3_ << 0x28;
      FUN_0121c688(&local_140,&local_c0);
      FUN_0121cd54(&local_b0,&local_140,0,0x7fffffff);
      FUN_0121c4d4(&local_140);
      FUN_0121c4d4(&local_c0);
      pplVar11 = aplStack_d0;
    }
    else {
                    /* try { // try from 00975c28 to 00975c37 has its CatchHandler @ 00976958 */
      FUN_0121c350(&local_120,param_4,iVar10,iVar8 - iVar10);
      FUN_0121cd54(&local_a0,&local_120,0,0x7fffffff);
      FUN_0121c4d4(&local_120);
                    /* try { // try from 00975c54 to 00975c67 has its CatchHandler @ 00976950 */
      FUN_0121c350(&local_120,param_4,iVar10,0x7fffffff);
      FUN_0121cd54(&local_b0,&local_120,0,0x7fffffff);
      pplVar11 = &local_120;
    }
    FUN_0121c4d4(pplVar11);
    if (1 < (int)local_98) {
      lVar16 = 0;
      lVar20 = (ulong)local_98 - 1;
      do {
        uVar1 = local_a0[lVar16];
        local_a0[lVar16] = local_a0[lVar20];
        lVar16 = lVar16 + 1;
        local_a0[lVar20] = uVar1;
        lVar20 = lVar20 + -1;
      } while (lVar16 < lVar20);
    }
    if (1 < (int)local_a8) {
      lVar16 = 0;
      lVar20 = (ulong)local_a8 - 1;
      do {
        uVar1 = local_b0[lVar16];
        local_b0[lVar16] = local_b0[lVar20];
        lVar16 = lVar16 + 1;
        local_b0[lVar20] = uVar1;
        lVar20 = lVar20 + -1;
      } while (lVar16 < lVar20);
    }
                    /* try { // try from 00975d0c to 00975d1b has its CatchHandler @ 00976a7c */
    (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x3478) + 0x18))
              (&local_120,*(long *)(DAT_014693a0 + 0x130) + 0x3478);
    uVar9 = FUN_009cbc30(&local_120);
    uVar3 = (local_a8 + uVar9) - local_98;
    if (param_2 == 0) {
      if ((int)uVar9 < (int)local_98) {
                    /* try { // try from 00975d3c to 00975d67 has its CatchHandler @ 00976910 */
        FUN_0121cf68(&local_a0,uVar9,0);
      }
      if ((int)uVar3 < (int)local_a8) {
        FUN_0121cf68(&local_b0,uVar3,0);
      }
    }
                    /* try { // try from 00975d68 to 00975d6f has its CatchHandler @ 00976a2c */
    plVar12 = operator_new(0x20);
    plVar12[3] = 0;
    plVar25 = plVar12 + 2;
    *plVar25 = 0;
    *(undefined4 *)(plVar12 + 1) = 0xb;
    uVar15 = 1;
    if (local_98 == uVar9 && param_2 == 0) {
      uVar15 = 2;
    }
    *plVar12 = (long)&PTR_LAB_013b4710;
    local_140 = (char *)CONCAT44(local_140._4_4_,uVar15);
                    /* try { // try from 00975dac to 00975dc3 has its CatchHandler @ 00976a20 */
    FUN_00979cd4(&local_120,plVar12,&local_140,&PTR_s_contactEntriesReversed_013d00b0,&local_a0);
    plVar5 = local_120;
    iVar10 = (int)plVar12[3];
    local_120 = (long *)0x0;
    if (iVar10 == *(int *)((long)plVar12 + 0x1c)) {
                    /* try { // try from 00975ddc to 00975def has its CatchHandler @ 0097691c */
      FUN_006f34cc(plVar25,(long)iVar10,0,plVar5,1);
      uVar13 = 0;
      if (local_120 != (long *)0x0) {
        uVar13 = (**(code **)(*local_120 + 8))();
      }
    }
    else {
      *(long **)(plVar12[2] + (long)iVar10 * 8) = plVar5;
      *(int *)(plVar12 + 3) = iVar10 + 1;
      uVar13 = 0;
    }
    uVar15 = 1;
    if (local_a8 == uVar3 && param_2 == 0) {
      uVar15 = 2;
    }
    local_140 = (char *)CONCAT44(local_140._4_4_,uVar15);
                    /* try { // try from 00975e1c to 00975e33 has its CatchHandler @ 00976a1c */
    FUN_00979cd4(&local_120,uVar13,&local_140,&PTR_s_contactEntriesReversed_013d00b0,&local_b0);
    plVar5 = local_120;
    iVar10 = (int)plVar12[3];
    local_120 = (long *)0x0;
    if (iVar10 == *(int *)((long)plVar12 + 0x1c)) {
                    /* try { // try from 00975e4c to 00975e5f has its CatchHandler @ 00976918 */
      FUN_006f34cc(plVar25,(long)iVar10,0,plVar5,1);
      if (local_120 != (long *)0x0) {
        (**(code **)(*local_120 + 8))();
      }
    }
    else {
      *(long **)(plVar12[2] + (long)iVar10 * 8) = plVar5;
      *(int *)(plVar12 + 3) = iVar10 + 1;
    }
    if (*(int *)(param_3 + 8) != 0) {
                    /* try { // try from 00975e7c to 00975e8f has its CatchHandler @ 009769f8 */
      FUN_0121c350(&local_140,param_3,0,0x7fffffff);
      if (1 < (int)uStack_138) {
        lVar16 = 0;
        lVar20 = (uStack_138 & 0xffffffff) - 1;
        do {
          cVar2 = local_140[lVar16];
          local_140[lVar16] = local_140[lVar20];
          lVar16 = lVar16 + 1;
          local_140[lVar20] = cVar2;
          lVar20 = lVar20 + -1;
        } while (lVar16 < lVar20);
      }
                    /* try { // try from 00975ee0 to 00975f53 has its CatchHandler @ 00976a68 */
      (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x3478) + 0x18))
                (&local_120,*(long *)(DAT_014693a0 + 0x130) + 0x3478);
      uVar14 = FUN_009cbc30(&local_120);
      if (param_2 == 0) {
        iVar10 = (int)uVar14;
        if (iVar10 < (int)uStack_138) {
          uVar14 = FUN_0121cf68(&local_140,uVar14 & 0xffffffff,0);
        }
        uVar15 = 1;
        if ((int)uStack_138 == iVar10) {
          uVar15 = 2;
        }
      }
      else {
        uVar15 = 1;
      }
      local_90 = (char *)CONCAT44(local_90._4_4_,uVar15);
                    /* try { // try from 00975f68 to 00975f7f has its CatchHandler @ 009769f4 */
      FUN_00979de8(&local_120,uVar14,&local_90,&PTR_s_contactEntriesReversed_013d00b0,&local_140);
      plVar5 = local_120;
      iVar10 = (int)plVar12[3];
      local_120 = (long *)0x0;
      if (iVar10 == *(int *)((long)plVar12 + 0x1c)) {
                    /* try { // try from 00975f98 to 00975fab has its CatchHandler @ 009768c0 */
        FUN_006f34cc(plVar25,(long)iVar10,0,plVar5,1);
        if (local_120 != (long *)0x0) {
          (**(code **)(*local_120 + 8))();
        }
      }
      else {
        *(long **)(plVar12[2] + (long)iVar10 * 8) = plVar5;
        *(int *)(plVar12 + 3) = iVar10 + 1;
      }
      FUN_0121c4d4(&local_140);
    }
                    /* try { // try from 00975fd8 to 00975feb has its CatchHandler @ 00976a18 */
    (**(code **)(**(long **)(DAT_014693a0 + 0x790) + 0x10))
              (&local_e0,*(long **)(DAT_014693a0 + 0x790),plVar12,0,1);
    lVar16 = local_e0;
    if (local_d8 == 0) {
      bVar7 = false;
    }
    else {
                    /* try { // try from 00975ff8 to 00976007 has its CatchHandler @ 009769e8 */
      FUN_00773338(&local_120,local_e0);
      local_140 = *(char **)(lVar16 + 0x30);
      local_f0 = 0;
      uStack_e8 = 0;
      uStack_138 = CONCAT44(uStack_138._4_4_,*(undefined4 *)(lVar16 + 0x38));
                    /* try { // try from 00976020 to 0097602b has its CatchHandler @ 0097699c */
      FUN_007737e8(&local_f0,&local_140);
      uStack_88 = 6;
      local_90 = "source";
                    /* try { // try from 00976044 to 00976073 has its CatchHandler @ 00976a5c */
      iVar10 = FUN_006ef224(&local_100,&local_90);
      FUN_0121c350(&local_140,auStack_110,0,0x7fffffff);
      lVar16 = 0;
      if (iVar10 != local_f8) {
        lVar16 = local_100 + (long)iVar10 * 0x30;
      }
                    /* try { // try from 0097608c to 0097609b has its CatchHandler @ 00976990 */
      FUN_0121c350(auStack_130,lVar16 + 0x10,0,0x7fffffff);
                    /* try { // try from 0097609c to 009760cf has its CatchHandler @ 00976a40 */
      FUN_0121cbc8(param_6,&local_140,0,0x7fffffff);
      lVar16 = param_6 + 0x10;
      FUN_0121cbc8(lVar16,auStack_130,0,0x7fffffff);
      FUN_0121c4d4(auStack_130);
      FUN_0121c4d4(&local_140);
      if (1 < (int)local_d8) {
                    /* try { // try from 009760fc to 00976107 has its CatchHandler @ 009768bc */
        FUN_006e7750(&local_160,*(long *)(DAT_014693a0 + 0x130) + 0x3730);
        local_150 = (void *)0x0;
        local_148 = 0;
        local_90 = ",";
        uStack_138 = uStack_158;
        local_140 = local_160;
        uStack_88 = CONCAT44(uStack_88._4_4_,1);
                    /* try { // try from 00976130 to 00976147 has its CatchHandler @ 009768b8 */
        FUN_0121bea4(&local_150,&local_140,&local_90,0x7fffffff,1);
        uVar14 = local_148 & 0xffffffff;
        if ((int)local_148 != 0) {
          uVar23 = 0;
          do {
            uVar17 = (ulong)local_d8;
            if (local_d8 != 0) {
              lVar20 = 0;
              puVar24 = (undefined8 *)((long)local_150 + uVar23 * 0x10);
              do {
                lVar6 = local_e0;
                lVar21 = local_e0 + lVar20;
                uStack_138 = 6;
                local_140 = "source";
                    /* try { // try from 009761c0 to 009761f3 has its CatchHandler @ 00976b0c */
                iVar10 = FUN_006ef224(lVar21 + 0x20,&local_140);
                lVar22 = 0;
                if (iVar10 != *(int *)(lVar21 + 0x28)) {
                  lVar22 = *(long *)(lVar21 + 0x20) + (long)iVar10 * 0x30;
                }
                FUN_0121c350(&local_170,lVar22 + 0x10,0,0x7fffffff);
                puVar18 = (undefined4 *)*puVar24;
                iVar10 = *(int *)(puVar24 + 1);
                __s1 = &DAT_002bc31a;
                if (puVar18 != (undefined4 *)0x0) {
                  __s1 = puVar18;
                }
                pcVar19 = "";
                if (local_170 != (char *)0x0) {
                  pcVar19 = local_170;
                }
                if ((iVar10 == local_168) &&
                   ((iVar10 == 0 || (iVar10 = memcmp(__s1,pcVar19,(long)iVar10), iVar10 == 0)))) {
                  lVar21 = lVar6 + lVar20;
                    /* try { // try from 0097622c to 00976297 has its CatchHandler @ 009769fc */
                  FUN_0121cbc8(&local_120,lVar21,0,0x7fffffff);
                  FUN_0121cbc8(auStack_110,lVar21 + 0x10,0,0x7fffffff);
                  lVar22 = lVar6 + lVar20;
                  local_140 = *(char **)(lVar22 + 0x20);
                  uStack_138._0_4_ = *(undefined4 *)(lVar22 + 0x28);
                  FUN_00978560(&local_100,&local_140);
                  local_140 = *(char **)(lVar22 + 0x30);
                  uStack_138 = CONCAT44(uStack_138._4_4_,*(undefined4 *)(lVar22 + 0x38));
                  FUN_00978994(&local_f0,&local_140);
                  uStack_88 = 6;
                  local_90 = "source";
                    /* try { // try from 009762ac to 009762db has its CatchHandler @ 00976908 */
                  iVar8 = FUN_006ef224(lVar21 + 0x20,&local_90);
                  iVar10 = *(int *)(lVar21 + 0x28);
                  lVar21 = *(long *)(lVar21 + 0x20);
                  FUN_0121c350(&local_140,lVar6 + lVar20 + 0x10,0,0x7fffffff);
                  lVar20 = 0;
                  if (iVar8 != iVar10) {
                    lVar20 = lVar21 + (long)iVar8 * 0x30;
                  }
                    /* try { // try from 009762f4 to 00976303 has its CatchHandler @ 009768ac */
                  FUN_0121c350(auStack_130,lVar20 + 0x10,0,0x7fffffff);
                    /* try { // try from 00976304 to 0097632f has its CatchHandler @ 009768f4 */
                  FUN_0121cbc8(param_6,&local_140,0,0x7fffffff);
                  FUN_0121cbc8(lVar16,auStack_130,0,0x7fffffff);
                  FUN_0121c4d4(auStack_130);
                  FUN_0121c4d4(&local_140);
                  FUN_0121c4d4(&local_170);
                  goto LAB_00976348;
                }
                FUN_0121c4d4(&local_170);
                lVar20 = lVar20 + 0x40;
              } while (uVar17 * 0x40 != lVar20);
            }
            uVar23 = uVar23 + 1;
          } while (uVar23 != uVar14);
        }
LAB_00976348:
        if (local_d8 != 0) {
          dVar26 = 0.0;
          lVar20 = 0;
          do {
            lVar6 = local_e0;
            lVar21 = local_e0 + lVar20;
            uStack_138 = 6;
            local_140 = "source";
                    /* try { // try from 009763f0 to 0097642b has its CatchHandler @ 00976b10 */
            iVar10 = FUN_006ef224(lVar21 + 0x20,&local_140);
            lVar22 = 0;
            if (iVar10 != *(int *)(lVar21 + 0x28)) {
              lVar22 = *(long *)(lVar21 + 0x20) + (long)iVar10 * 0x30;
            }
            FUN_0121c350(&local_170,lVar22 + 0x10,0,0x7fffffff);
            local_140 = "single:";
                    /* try { // try from 0097643c to 00976447 has its CatchHandler @ 00976b04 */
            uStack_138._0_4_ = 7;
            FUN_0121c414(auStack_1b0,&local_140);
            local_140 = "";
            if (local_170 != (char *)0x0) {
              local_140 = local_170;
            }
                    /* try { // try from 00976460 to 0097646b has its CatchHandler @ 00976aec */
            FUN_0121d03c(auStack_1b0,&local_140);
            local_198 = 0;
            local_194[0] = 0;
            local_1a0 = local_194;
            FUN_0121c688(&local_1a0,auStack_1b0);
            local_140 = ":";
            uStack_138._0_4_ = 1;
                    /* try { // try from 00976498 to 009764a3 has its CatchHandler @ 00976adc */
            FUN_0121d03c(&local_1a0,&local_140);
            local_188 = 0;
            local_184[0] = 0;
            local_190 = local_184;
            FUN_0121c688(&local_190,&local_1a0);
            puVar24 = (undefined8 *)(lVar6 + lVar20 + 0x10);
            pcVar19 = (char *)*puVar24;
            local_140 = "";
            if (pcVar19 != (char *)0x0) {
              local_140 = pcVar19;
            }
            uStack_138 = CONCAT44(uStack_138._4_4_,*(undefined4 *)(lVar6 + lVar20 + 0x18));
                    /* try { // try from 009764dc to 009764e7 has its CatchHandler @ 00976acc */
            FUN_0121d03c(&local_190,&local_140);
            local_178 = 0;
            local_174[0] = 0;
            local_180 = (undefined4 *)local_174;
            FUN_0121c688(&local_180,&local_190);
            FUN_0121c4d4(&local_190);
            FUN_0121c4d4(&local_1a0);
            FUN_0121c4d4(auStack_1b0);
            local_1c8 = &DAT_002bc31a;
            if (local_180 != (undefined4 *)0x0) {
              local_1c8 = local_180;
            }
            local_1c0 = local_178;
                    /* try { // try from 00976534 to 0097653f has its CatchHandler @ 00976ac0 */
            FUN_0096c0d4(&local_1b8,&local_1c8);
            if (local_1b8 != (void *)0x0) {
                    /* try { // try from 0097654c to 00976553 has its CatchHandler @ 00976aa0 */
              FUN_0096db8c(&local_1d0,*(undefined8 *)((long)local_1b8 + 0x20));
              if (local_1d0 != (long *)0x0) {
                dVar27 = (double)local_1d0[8];
                if (dVar26 < dVar27) {
                    /* try { // try from 0097656c to 009765cb has its CatchHandler @ 00976aa8 */
                  FUN_0121cbc8(&local_120,lVar6 + lVar20,0,0x7fffffff);
                  FUN_0121cbc8(auStack_110,puVar24,0,0x7fffffff);
                  lVar22 = lVar6 + lVar20;
                  local_140 = *(char **)(lVar22 + 0x20);
                  uStack_138._0_4_ = *(undefined4 *)(lVar21 + 0x28);
                  FUN_00978560(&local_100,&local_140);
                  local_140 = *(char **)(lVar22 + 0x30);
                  uStack_138 = CONCAT44(uStack_138._4_4_,*(undefined4 *)(lVar22 + 0x38));
                  FUN_00978994(&local_f0,&local_140);
                  uStack_88 = 6;
                  local_90 = "source";
                    /* try { // try from 009765dc to 0097660b has its CatchHandler @ 00976a9c */
                  iVar8 = FUN_006ef224(lVar21 + 0x20,&local_90);
                  iVar10 = *(int *)(lVar21 + 0x28);
                  lVar22 = *(long *)(lVar21 + 0x20);
                  FUN_0121c350(&local_140,lVar6 + lVar20 + 0x10,0,0x7fffffff);
                  lVar21 = 0;
                  if (iVar8 != iVar10) {
                    lVar21 = lVar22 + (long)iVar8 * 0x30;
                  }
                    /* try { // try from 00976620 to 00976633 has its CatchHandler @ 00976a38 */
                  FUN_0121c350(auStack_130,lVar21 + 0x10,0,0x7fffffff);
                    /* try { // try from 00976634 to 0097665b has its CatchHandler @ 00976a84 */
                  FUN_0121cbc8(param_6,&local_140,0,0x7fffffff);
                  FUN_0121cbc8(lVar16,auStack_130,0,0x7fffffff);
                  FUN_0121c4d4(auStack_130);
                  FUN_0121c4d4(&local_140);
                  dVar26 = dVar27;
                  if (local_1d0 == (long *)0x0) goto LAB_009766b4;
                }
                plVar25 = local_1d0;
                if ((int)local_1d0[0x14] - 1U < 2) {
                    /* try { // try from 00976688 to 0097668f has its CatchHandler @ 00976a04 */
                  FUN_0096ea60(local_1d0);
                }
                iVar10 = *(int *)((long)plVar25 + 0xa4);
                iVar8 = iVar10 + -1;
                *(int *)((long)plVar25 + 0xa4) = iVar8;
                if (iVar8 == 0 || iVar10 < 1) {
                  (**(code **)(*plVar25 + 8))(plVar25);
                }
              }
LAB_009766b4:
              pvVar4 = local_1b8;
              if (local_1b8 != (void *)0x0) {
                if (*(int *)((long)local_1b8 + 100) == 2) {
                    /* try { // try from 009766c8 to 009766cf has its CatchHandler @ 00976a34 */
                  FUN_0096bf10(local_1b8);
                }
                iVar10 = *(int *)((long)pvVar4 + 0x68);
                iVar8 = iVar10 + -1;
                *(int *)((long)pvVar4 + 0x68) = iVar8;
                if (iVar8 == 0 || iVar10 < 1) {
                  FUN_0096cc04(pvVar4);
                  operator_delete(pvVar4);
                }
              }
            }
            FUN_0121c4d4(&local_180);
            FUN_0121c4d4(&local_170);
            lVar20 = lVar20 + 0x40;
          } while ((ulong)local_d8 * 0x40 != lVar20);
        }
        if ((int)local_148 != 0) {
          iVar10 = (int)local_148 + -1;
          local_148 = CONCAT44(local_148._4_4_,iVar10);
          FUN_0121c4d4((void *)((long)local_150 + (long)iVar10 * 0x10));
          for (; iVar10 != 0; iVar10 = iVar10 + -1) {
            lVar16 = (long)(int)local_148;
            local_148._4_4_ = (int)(local_148 >> 0x20);
            local_148 = CONCAT44(local_148._4_4_,(int)(lVar16 + -1));
            FUN_0121c4d4((void *)((long)local_150 + (lVar16 + -1) * 0x10));
          }
        }
        if (local_148._4_4_ != 0) {
          memset(local_150,0,(long)local_148._4_4_ << 4);
        }
        if (local_150 != (void *)0x0) {
          operator_delete__(local_150);
        }
      }
      local_140 = (char *)0x0;
      uStack_138 = 0;
                    /* try { // try from 0097678c to 009767bb has its CatchHandler @ 00976a08 */
      FUN_00993c1c(&local_120,&local_f0,&local_90,&local_140);
      iVar10 = (int)uStack_138;
      if ((int)uStack_138 == 0) {
        *(undefined4 *)(param_7 + 1) = 0;
        *(undefined1 *)*param_7 = 0;
      }
      else {
        FUN_0121cbc8(param_7,local_140,0,0x7fffffff);
      }
      bVar7 = iVar10 != 0;
      if ((int)uStack_138 != 0) {
        iVar10 = (int)uStack_138 + -1;
        uStack_138 = CONCAT44(uStack_138._4_4_,iVar10);
        FUN_0121c4d4(local_140 + (long)iVar10 * 0x10);
        for (; iVar10 != 0; iVar10 = iVar10 + -1) {
          lVar16 = (long)(int)uStack_138;
          uStack_138._4_4_ = (int)(uStack_138 >> 0x20);
          uStack_138 = CONCAT44(uStack_138._4_4_,(int)(lVar16 + -1));
          FUN_0121c4d4(local_140 + (lVar16 + -1) * 0x10);
        }
      }
      if (uStack_138._4_4_ != 0) {
        memset(local_140,0,(long)uStack_138._4_4_ << 4);
      }
      if (local_140 != (char *)0x0) {
        operator_delete__(local_140);
      }
      FUN_0076c834(&local_f0);
      FUN_0076c990(&local_100);
      FUN_0121c4d4(auStack_110);
      FUN_0121c4d4(&local_120);
    }
    FUN_0076bf78(&local_e0);
    (**(code **)(*plVar12 + 8))(plVar12);
    FUN_0121c4d4(&local_b0);
    FUN_0121c4d4(&local_a0);
  }
  return bVar7;
}

