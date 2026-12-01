// rea decompile_all
// name: FUN_00b7bc28
// address: 0xb7bc28
// body: available
// range: 0xb7bc28-0xb7cb4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7bc28(long param_1,undefined8 param_2,undefined8 *param_3)

{
  char **ppcVar1;
  char *pcVar2;
  char **ppcVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint7 uVar9;
  char cVar10;
  uint uVar11;
  bool bVar12;
  int iVar13;
  undefined8 uVar14;
  ulong uVar15;
  long *plVar16;
  long lVar17;
  undefined8 *puVar18;
  long *plVar19;
  uint uVar20;
  undefined8 *local_300;
  undefined4 *local_2f0;
  undefined4 local_2e8;
  undefined4 *local_2e0;
  undefined4 local_2d8;
  long *local_2d0;
  long *local_2c8;
  char **local_2c0;
  undefined1 auStack_2b8 [7];
  undefined1 uStack_2b1;
  undefined4 local_2b0;
  undefined7 local_2ac;
  undefined1 uStack_2a5;
  undefined7 uStack_2a4;
  undefined1 local_29d;
  undefined7 local_29c;
  undefined1 uStack_295;
  undefined7 uStack_294;
  undefined1 local_28d;
  long *local_288;
  long *local_280;
  undefined4 *local_270;
  undefined4 local_268;
  char *local_260;
  undefined8 uStack_258;
  long *local_250;
  undefined4 uStack_248;
  undefined4 uStack_244;
  void *local_240;
  undefined8 local_238;
  char *local_230;
  undefined7 uStack_228;
  undefined1 uStack_221;
  undefined7 uStack_220;
  undefined1 uStack_219;
  undefined8 local_218;
  undefined7 local_210;
  undefined1 uStack_209;
  undefined7 uStack_208;
  undefined1 local_201;
  long *local_200;
  undefined4 local_1f8;
  undefined1 local_1f1;
  undefined7 local_1f0;
  undefined1 uStack_1e9;
  undefined7 uStack_1e8;
  undefined1 local_1e1;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined7 uStack_1c8;
  undefined1 local_1c1;
  undefined7 uStack_1c0;
  undefined1 local_1b9;
  undefined4 local_1b8;
  undefined3 uStack_1b4;
  undefined4 local_1b1;
  undefined1 local_1ad;
  long local_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 *local_168;
  undefined4 local_160;
  undefined1 local_15c [4];
  undefined1 *local_158;
  undefined4 local_150;
  undefined1 local_14c [12];
  char **local_140;
  undefined8 *puStack_138;
  int local_130;
  char *local_120;
  undefined8 uStack_118;
  long *local_108;
  undefined8 *local_100;
  undefined8 local_f8;
  char *local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  long *local_e0;
  ulong uStack_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  char **local_c0;
  undefined8 *puStack_b8;
  long *local_b0;
  undefined8 *puStack_a8;
  long *local_a0;
  ulong uStack_98;
  char **local_90;
  undefined1 auStack_88 [24];
  
  local_100 = (undefined8 *)0x0;
  local_f8 = 0;
  if (*(int *)(param_3 + 1) != 0) {
    puVar18 = (undefined8 *)*param_3;
    puVar4 = puVar18 + *(int *)(param_3 + 1);
    ppcVar1 = (char **)(auStack_88 + 4);
    local_300 = &DAT_0145a308;
    do {
      plVar19 = (long *)*puVar18;
      if (plVar19 != (long *)0x0) {
        *(int *)((long)plVar19 + 0xa4) = *(int *)((long)plVar19 + 0xa4) + 1;
      }
      uStack_118 = 10;
      local_120 = "pushCallId";
                    /* try { // try from 00b7bd48 to 00b7bd4f has its CatchHandler @ 00b7cc30 */
      local_108 = plVar19;
      iVar13 = FUN_006b734c(plVar19 + 0xe,&local_120);
      bVar12 = iVar13 != (int)plVar19[0xf];
      lVar17 = 0;
      if (bVar12) {
        lVar17 = plVar19[0xe] + (long)iVar13 * 0x28 + 0x10;
      }
      puVar5 = local_300;
      if (bVar12) {
        puVar5 = (undefined8 *)(lVar17 + 8);
      }
      local_2c0 = (char **)(auStack_2b8 + 4);
      if (*(int *)(puVar5 + 1) == 0) {
        _auStack_2b8 = (undefined8 *)0x0;
                    /* try { // try from 00b7c17c to 00b7c1a7 has its CatchHandler @ 00b7cc2c */
        uVar14 = FUN_0108f990(0);
        FUN_01092bb8(&local_230,
                     "/builds/master/acrobits/libsoftphone/shared/PushNotificationProcessor.cpp",
                     0xdf00000049,&local_2c0,0,uVar14);
        FUN_0121c4d4(&local_2c0);
        pcVar2 = local_230;
        local_2c0 = (char **)0x0;
        _auStack_2b8 = (undefined8 *)((ulong)_auStack_2b8 & 0xffffffff00000000);
        local_250 = (long *)0x0;
        local_c0 = (char **)&DAT_0029b1fb;
        uStack_248 = 0;
        puStack_b8 = (undefined8 *)CONCAT44(puStack_b8._4_4_,3);
        puStack_138 = puStack_b8;
        local_140 = (char **)&DAT_0029b1fb;
                    /* try { // try from 00b7c1e0 to 00b7c243 has its CatchHandler @ 00b7cc58 */
        FUN_0117da1c(&local_2c0,&local_250,&local_c0,&local_140);
        pcVar2 = pcVar2 + 0x40;
        auStack_88._0_8_ = _auStack_2b8;
        local_90 = local_2c0;
        FUN_0117db64(pcVar2,&local_90);
        puStack_a8 = (undefined8 *)CONCAT44(uStack_244,uStack_248);
        local_b0 = local_250;
        local_a0 = (long *)0x2b772a;
        uStack_98 = CONCAT44(uStack_98._4_4_,0x5f);
        FUN_0117d7a0(pcVar2,&local_a0,&local_b0);
        FUN_0117dc58(pcVar2,&local_c0);
        FUN_0109275c(&local_230);
        plVar19 = local_108;
      }
      else {
        _auStack_2b8 = (undefined8 *)0x0;
                    /* try { // try from 00b7bd8c to 00b7bdb7 has its CatchHandler @ 00b7cc48 */
        uVar14 = FUN_0108f990(0);
        FUN_01092bb8(&local_230,
                     "/builds/master/acrobits/libsoftphone/shared/PushNotificationProcessor.cpp",
                     0xe400000049,&local_2c0,0,uVar14);
        FUN_0121c4d4(&local_2c0);
        pcVar2 = local_230;
        if (local_230 != (char *)0x0) {
          local_2c0 = (char **)0x0;
          _auStack_2b8 = (undefined8 *)((ulong)_auStack_2b8 & 0xffffffff00000000);
          local_250 = (long *)0x0;
          uStack_248 = 0;
          local_c0 = (char **)0x2c093c;
          puStack_b8 = (undefined8 *)CONCAT44(puStack_b8._4_4_,0x18);
          puStack_138 = puStack_b8;
          local_140 = (char **)0x2c093c;
                    /* try { // try from 00b7bdf4 to 00b7be63 has its CatchHandler @ 00b7cc5c */
          FUN_0117da1c(&local_2c0,&local_250,&local_c0,&local_140);
          pcVar2 = pcVar2 + 0x40;
          auStack_88._0_8_ = _auStack_2b8;
          local_90 = local_2c0;
          FUN_0117db64(pcVar2,&local_90);
          puStack_a8 = (undefined8 *)CONCAT44(uStack_244,uStack_248);
          local_a0 = (long *)&DAT_002bc31a;
          if ((long *)*puVar5 != (long *)0x0) {
            local_a0 = (long *)*puVar5;
          }
          uStack_98 = CONCAT44(uStack_98._4_4_,*(undefined4 *)(puVar5 + 1));
          local_b0 = local_250;
          FUN_0117d7a0(pcVar2,&local_a0,&local_b0);
          FUN_0117dc58(pcVar2,&local_c0);
        }
        FUN_0109275c(&local_230);
        local_230 = (char *)0x0;
        uStack_228 = 0;
        local_140 = (char **)((ulong)local_140 & 0xffffffff00000000);
        uVar9 = (uint7)local_218;
        puStack_138 = (undefined8 *)0x0;
        local_130 = 0;
        uStack_219 = 1;
        local_210 = 0;
        uStack_209 = 0;
        uStack_208 = 0;
        uStack_221 = 0;
        uStack_220 = 0;
        local_218 = CONCAT17(1,uVar9 & 0xffffff00000000);
        local_200 = (long *)0x0;
        local_1f8 = 0;
        local_201 = 1;
        local_1f1 = 1;
        local_1f0 = 0;
        uStack_1e9 = 0;
        uStack_1e8 = 0;
        local_1e1 = 1;
        local_1b9 = 1;
        uStack_1d8 = 0;
        local_1e0 = 0;
        uStack_1c8 = 0;
        uStack_1d0 = 0;
        local_1c1 = 0;
        uStack_1c0 = 0;
        local_1ad = 1;
        uStack_1a0 = 0;
        local_1a8 = 0;
        uStack_190 = 0;
        uStack_198 = 0;
        local_1b8 = 0;
        uStack_1b4 = 0;
        uStack_180 = 0;
        local_188 = 0;
        uStack_170 = 0;
        uStack_178 = 0;
        local_160 = 0;
        local_1b1 = 0x10001;
        local_15c[0] = 0;
        local_150 = 0;
        local_14c[0] = 0;
        local_168 = local_15c;
        local_158 = local_14c;
                    /* try { // try from 00b7bf20 to 00b7bf2f has its CatchHandler @ 00b7cc24 */
        FUN_0121c350(&uStack_1d0,param_2,0,0x7fffffff);
        cVar10 = local_218._7_1_;
        local_1b9 = 0;
        local_218 = CONCAT44(local_218._4_4_,1);
        if (cVar10 != '\0') {
          local_218 = local_218 & 0xffffffffffffff;
        }
        uStack_258 = 10;
        local_260 = "pushCallId";
        local_270 = &DAT_002bc31a;
        if ((undefined4 *)*puVar5 != (undefined4 *)0x0) {
          local_270 = (undefined4 *)*puVar5;
        }
        local_268 = *(undefined4 *)(puVar5 + 1);
                    /* try { // try from 00b7bf74 to 00b7bf83 has its CatchHandler @ 00b7cc1c */
        FUN_00a33be0(&local_250,&local_260,&local_270);
                    /* try { // try from 00b7bf84 to 00b7bf93 has its CatchHandler @ 00b7cc6c */
        FUN_006aa814(&local_1a8,&local_250,0);
                    /* try { // try from 00b7bf98 to 00b7bfa3 has its CatchHandler @ 00b7cc18 */
        local_2c0 = &local_230;
        FUN_0096a464(&local_2c0,0x14);
                    /* try { // try from 00b7bfa4 to 00b7bfa7 has its CatchHandler @ 00b7cc6c */
        plVar19 = (long *)FUN_00bb8570();
        local_2b0 = 1;
        local_2ac = 0;
        uStack_2a5 = 0;
        uStack_2a4 = 0;
        local_29d = 1;
        local_29c = 0;
        uStack_295 = 0;
        uStack_294 = 0;
        local_28d = 1;
        local_288 = (long *)0x0;
        local_280 = (long *)0x0;
        local_2c0 = (char **)&DAT_100000000000000;
        auStack_2b8 = (undefined1  [7])((uint7)_auStack_2b8 & 0xffffff00000000);
        _auStack_2b8 = (undefined8 *)CONCAT17(1,auStack_2b8);
                    /* try { // try from 00b7bfec to 00b7bffb has its CatchHandler @ 00b7cc08 */
        uVar15 = (**(code **)(*plVar19 + 0x10))(plVar19,&local_140,&local_230,&local_2c0);
        plVar19 = local_280;
        if (local_280 != (long *)0x0) {
          if ((int)local_280[0x14] - 1U < 2) {
                    /* try { // try from 00b7c018 to 00b7c01f has its CatchHandler @ 00b7cbbc */
            FUN_0096ea60(local_280);
          }
          iVar13 = *(int *)((long)plVar19 + 0xa4);
          iVar6 = iVar13 + -1;
          *(int *)((long)plVar19 + 0xa4) = iVar6;
          if (iVar6 == 0 || iVar13 < 1) {
            (**(code **)(*plVar19 + 8))(plVar19);
          }
        }
        plVar19 = local_288;
        if (local_288 != (long *)0x0) {
          if ((int)local_288[0x14] - 1U < 2) {
                    /* try { // try from 00b7c058 to 00b7c05f has its CatchHandler @ 00b7cbb8 */
            FUN_0096ea60(local_288);
          }
          iVar13 = *(int *)((long)plVar19 + 0xa4);
          iVar6 = iVar13 + -1;
          *(int *)((long)plVar19 + 0xa4) = iVar6;
          if (iVar6 == 0 || iVar13 < 1) {
            (**(code **)(*plVar19 + 8))(plVar19);
          }
        }
        if (((uVar15 & 1) == 0) || (local_130 == 0)) {
          if ((int)uStack_1a0 != 0) {
            uVar15 = (long)(int)uStack_1a0 - 1;
            lVar17 = local_1a8 + uVar15 * 0x20;
            uVar20 = (uint)uVar15;
            uStack_1a0 = CONCAT44(uStack_1a0._4_4_,uVar20);
            FUN_0065a1a8(lVar17 + 0x10);
            FUN_0121c4d4(lVar17);
            while (uVar20 != 0) {
              lVar17 = local_1a8 + ((long)(int)uStack_1a0 + -1) * 0x20;
              uStack_1a0._4_4_ = (undefined4)((ulong)uStack_1a0 >> 0x20);
              uStack_1a0 = CONCAT44(uStack_1a0._4_4_,(int)((long)(int)uStack_1a0 + -1));
              FUN_0065a1a8(lVar17 + 0x10);
              FUN_0121c4d4(lVar17);
              uVar20 = (int)uVar15 - 1;
              uVar15 = (ulong)uVar20;
            }
          }
                    /* try { // try from 00b7c2b0 to 00b7c2bf has its CatchHandler @ 00b7cc6c */
          FUN_006aa814(&local_1a8,&local_250,0);
                    /* try { // try from 00b7c2c4 to 00b7c2cf has its CatchHandler @ 00b7cbcc */
          local_2c0 = &local_230;
          FUN_0096a464(&local_2c0,2);
                    /* try { // try from 00b7c2d0 to 00b7c2d3 has its CatchHandler @ 00b7cc6c */
          plVar19 = (long *)FUN_00bb8570();
          local_2b0 = 1;
          local_2ac = 0;
          uStack_2a5 = 0;
          uStack_2a4 = 0;
          local_29d = 1;
          local_29c = 0;
          uStack_295 = 0;
          uStack_294 = 0;
          local_28d = 1;
          local_288 = (long *)0x0;
          local_280 = (long *)0x0;
          local_2c0 = (char **)&DAT_100000000000000;
          auStack_2b8 = (undefined1  [7])((uint7)_auStack_2b8 & 0xffffff00000000);
          _auStack_2b8 = (undefined8 *)CONCAT17(1,auStack_2b8);
                    /* try { // try from 00b7c318 to 00b7c327 has its CatchHandler @ 00b7cbc8 */
          uVar15 = (**(code **)(*plVar19 + 0x10))(plVar19,&local_140,&local_230,&local_2c0);
          plVar19 = local_280;
          if (local_280 != (long *)0x0) {
            if ((int)local_280[0x14] - 1U < 2) {
                    /* try { // try from 00b7c344 to 00b7c34b has its CatchHandler @ 00b7cba4 */
              FUN_0096ea60(local_280);
            }
            iVar13 = *(int *)((long)plVar19 + 0xa4);
            iVar6 = iVar13 + -1;
            *(int *)((long)plVar19 + 0xa4) = iVar6;
            if (iVar6 == 0 || iVar13 < 1) {
              (**(code **)(*plVar19 + 8))(plVar19);
            }
          }
          plVar19 = local_288;
          if (local_288 != (long *)0x0) {
            if ((int)local_288[0x14] - 1U < 2) {
                    /* try { // try from 00b7c384 to 00b7c38b has its CatchHandler @ 00b7cba0 */
              FUN_0096ea60(local_288);
            }
            iVar13 = *(int *)((long)plVar19 + 0xa4);
            iVar6 = iVar13 + -1;
            *(int *)((long)plVar19 + 0xa4) = iVar6;
            if (iVar6 == 0 || iVar13 < 1) {
              (**(code **)(*plVar19 + 8))(plVar19);
            }
          }
          if ((uVar15 & 1) != 0) {
            if (local_130 == 0) {
                    /* try { // try from 00b7c544 to 00b7c547 has its CatchHandler @ 00b7cc6c */
              iVar13 = FUN_0096a62c(local_108);
              if (iVar13 != 0x400) {
                auStack_88._0_8_ = 0;
                local_90 = ppcVar1;
                    /* try { // try from 00b7c558 to 00b7c583 has its CatchHandler @ 00b7cb68 */
                uVar14 = FUN_0108f990(0);
                FUN_01092bb8(&local_2c0,
                             "/builds/master/acrobits/libsoftphone/shared/PushNotificationProcessor.cpp"
                             ,0x10e00000049,&local_90,0,uVar14);
                FUN_0121c4d4(&local_90);
                ppcVar3 = local_2c0;
                local_90 = (char **)0x0;
                auStack_88._0_8_ = auStack_88._0_8_ & 0xffffffff00000000;
                local_a0 = (long *)0x0;
                local_f0 = "A new missed call %{}.";
                uStack_98 = uStack_98 & 0xffffffff00000000;
                uStack_e8 = 0x16;
                puStack_a8 = (undefined8 *)CONCAT44(uStack_e4,0x16);
                local_b0 = (long *)0x273405;
                    /* try { // try from 00b7c5bc to 00b7c62b has its CatchHandler @ 00b7cba8 */
                FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
                ppcVar3 = ppcVar3 + 8;
                puStack_b8 = (undefined8 *)auStack_88._0_8_;
                local_c0 = local_90;
                FUN_0117db64(ppcVar3,&local_c0);
                local_c8 = *(undefined4 *)(puVar5 + 1);
                local_d0 = &DAT_002bc31a;
                if ((undefined4 *)*puVar5 != (undefined4 *)0x0) {
                  local_d0 = (undefined4 *)*puVar5;
                }
                uStack_d8 = uStack_98;
                local_e0 = local_a0;
                FUN_0117d7a0(ppcVar3,&local_d0,&local_e0);
                FUN_0117dc58(ppcVar3,&local_f0);
                    /* try { // try from 00b7c62c to 00b7c62f has its CatchHandler @ 00b7cb60 */
                plVar16 = (long *)FUN_00bb8570();
                plVar19 = local_108;
                local_2c8 = local_108;
                if (local_108 != (long *)0x0) {
                  *(int *)((long)local_108 + 0xa4) = *(int *)((long)local_108 + 0xa4) + 1;
                }
                    /* try { // try from 00b7c650 to 00b7c657 has its CatchHandler @ 00b7cb50 */
                (**(code **)(*plVar16 + 0x20))(plVar16,local_108);
                if (plVar19 != (long *)0x0) {
                  if ((int)plVar19[0x14] - 1U < 2) {
                    /* try { // try from 00b7c66c to 00b7c673 has its CatchHandler @ 00b7cb4c */
                    FUN_0096ea60(plVar19);
                  }
                  iVar13 = *(int *)((long)plVar19 + 0xa4);
                  iVar6 = iVar13 + -1;
                  *(int *)((long)plVar19 + 0xa4) = iVar6;
                  if (iVar6 == 0 || iVar13 < 1) {
                    (**(code **)(*plVar19 + 8))(plVar19);
                  }
                }
                goto LAB_00b7c774;
              }
            }
            else {
              plVar19 = (long *)*puStack_138;
              if (plVar19 != (long *)0x0) {
                *(int *)((long)plVar19 + 0xa4) = *(int *)((long)plVar19 + 0xa4) + 1;
              }
              _auStack_2b8 = (undefined8 *)0x12;
              local_2c0 = (char **)0x2992de;
                    /* try { // try from 00b7c3e8 to 00b7c3ef has its CatchHandler @ 00b7cb90 */
              local_2d0 = plVar19;
              iVar13 = FUN_006b734c(plVar19 + 0xe,&local_2c0);
              puVar8 = &DAT_0145a300;
              if (iVar13 != (int)plVar19[0xf]) {
                puVar8 = (undefined4 *)(plVar19[0xe] + (long)iVar13 * 0x28 + 0x10);
              }
              iVar13 = puVar8[4];
              if ((int)plVar19[0x14] - 1U < 2) {
                    /* try { // try from 00b7c434 to 00b7c43b has its CatchHandler @ 00b7cb64 */
                FUN_0096ea60(plVar19);
              }
              iVar6 = *(int *)((long)plVar19 + 0xa4);
              iVar7 = iVar6 + -1;
              *(int *)((long)plVar19 + 0xa4) = iVar7;
              if (iVar7 == 0 || iVar6 < 1) {
                (**(code **)(*plVar19 + 8))(plVar19);
              }
              if (iVar13 != 0) {
                auStack_88._0_8_ = 0;
                local_90 = ppcVar1;
                    /* try { // try from 00b7c468 to 00b7c493 has its CatchHandler @ 00b7cbac */
                uVar14 = FUN_0108f990(0);
                FUN_01092bb8(&local_2c0,
                             "/builds/master/acrobits/libsoftphone/shared/PushNotificationProcessor.cpp"
                             ,0x11700000049,&local_90,0,uVar14);
                FUN_0121c4d4(&local_90);
                ppcVar3 = local_2c0;
                local_90 = (char **)0x0;
                auStack_88._0_8_ = auStack_88._0_8_ & 0xffffffff00000000;
                local_a0 = (long *)0x0;
                local_f0 = "Missed call %{} was already presented.";
                uStack_98 = uStack_98 & 0xffffffff00000000;
                uStack_e8 = 0x26;
                puStack_a8 = (undefined8 *)CONCAT44(uStack_e4,0x26);
                local_b0 = (long *)0x299be0;
                    /* try { // try from 00b7c4cc to 00b7c53b has its CatchHandler @ 00b7cbc0 */
                FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
                ppcVar3 = ppcVar3 + 8;
                puStack_b8 = (undefined8 *)auStack_88._0_8_;
                local_c0 = local_90;
                FUN_0117db64(ppcVar3,&local_c0);
                local_c8 = *(undefined4 *)(puVar5 + 1);
                local_d0 = &DAT_002bc31a;
                if ((undefined4 *)*puVar5 != (undefined4 *)0x0) {
                  local_d0 = (undefined4 *)*puVar5;
                }
                uStack_d8 = uStack_98;
                local_e0 = local_a0;
                FUN_0117d7a0(ppcVar3,&local_d0,&local_e0);
                FUN_0117dc58(ppcVar3,&local_f0);
                goto LAB_00b7c168;
              }
              auStack_88._0_8_ = 0;
              local_90 = ppcVar1;
                    /* try { // try from 00b7c6a0 to 00b7c6cb has its CatchHandler @ 00b7cb7c */
              uVar14 = FUN_0108f990(0);
              FUN_01092bb8(&local_2c0,
                           "/builds/master/acrobits/libsoftphone/shared/PushNotificationProcessor.cpp"
                           ,0x11d00000049,&local_90,0,uVar14);
              FUN_0121c4d4(&local_90);
              ppcVar3 = local_2c0;
              local_90 = (char **)0x0;
              auStack_88._0_8_ = auStack_88._0_8_ & 0xffffffff00000000;
              local_a0 = (long *)0x0;
              local_f0 = "Missed call %{} is already in history but not presented yet.";
              uStack_98 = uStack_98 & 0xffffffff00000000;
              uStack_e8 = 0x3c;
              puStack_a8 = (undefined8 *)CONCAT44(uStack_e4,0x3c);
              local_b0 = (long *)0x2a2be3;
                    /* try { // try from 00b7c704 to 00b7c773 has its CatchHandler @ 00b7cbb0 */
              FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
              ppcVar3 = ppcVar3 + 8;
              puStack_b8 = (undefined8 *)auStack_88._0_8_;
              local_c0 = local_90;
              FUN_0117db64(ppcVar3,&local_c0);
              local_c8 = *(undefined4 *)(puVar5 + 1);
              local_d0 = &DAT_002bc31a;
              if ((undefined4 *)*puVar5 != (undefined4 *)0x0) {
                local_d0 = (undefined4 *)*puVar5;
              }
              uStack_d8 = uStack_98;
              local_e0 = local_a0;
              FUN_0117d7a0(ppcVar3,&local_d0,&local_e0);
              FUN_0117dc58(ppcVar3,&local_f0);
LAB_00b7c774:
              FUN_0109275c(&local_2c0);
            }
            if ((uint)local_f8 == local_f8._4_4_) {
                    /* try { // try from 00b7c78c to 00b7c82f has its CatchHandler @ 00b7cc6c */
              FUN_00a807b8(&local_100,(long)(int)(uint)local_f8,0,&local_108,1);
            }
            else {
              local_100[(int)(uint)local_f8] = local_108;
              if (local_108 != (long *)0x0) {
                *(int *)((long)local_108 + 0xa4) = *(int *)((long)local_108 + 0xa4) + 1;
              }
              local_f8 = CONCAT44(local_f8._4_4_,(uint)local_f8 + 1);
            }
            iVar13 = FUN_0096a62c(local_108);
            if (iVar13 == 0x400) {
              uVar14 = FUN_00bb8808();
              local_2f0 = &DAT_002bc31a;
              if ((undefined4 *)*puVar5 != (undefined4 *)0x0) {
                local_2f0 = (undefined4 *)*puVar5;
              }
              local_2e8 = *(undefined4 *)(puVar5 + 1);
              FUN_00adc934(uVar14,&local_2f0);
            }
            else {
              uVar14 = FUN_00bb8808();
              local_2e0 = &DAT_002bc31a;
              if ((undefined4 *)*puVar5 != (undefined4 *)0x0) {
                local_2e0 = (undefined4 *)*puVar5;
              }
              local_2d8 = *(undefined4 *)(puVar5 + 1);
              FUN_00adc8b0(uVar14,&local_2e0);
            }
          }
        }
        else {
          auStack_88._0_8_ = 0;
          local_90 = ppcVar1;
                    /* try { // try from 00b7c094 to 00b7c0bf has its CatchHandler @ 00b7cbf8 */
          uVar14 = FUN_0108f990(0);
          FUN_01092bb8(&local_2c0,
                       "/builds/master/acrobits/libsoftphone/shared/PushNotificationProcessor.cpp",
                       0xfb00000049,&local_90,0,uVar14);
          FUN_0121c4d4(&local_90);
          ppcVar3 = local_2c0;
          local_90 = (char **)0x0;
          auStack_88._0_8_ = auStack_88._0_8_ & 0xffffffff00000000;
          local_a0 = (long *)0x0;
          local_f0 = "Call %{} was answered or rejected locally, will not be presented as missed.";
          uStack_98 = uStack_98 & 0xffffffff00000000;
          uStack_e8 = 0x4b;
          puStack_a8 = (undefined8 *)CONCAT44(uStack_e4,0x4b);
          local_b0 = (long *)0x296a76;
                    /* try { // try from 00b7c0f8 to 00b7c167 has its CatchHandler @ 00b7cc38 */
          FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
          ppcVar3 = ppcVar3 + 8;
          puStack_b8 = (undefined8 *)auStack_88._0_8_;
          local_c0 = local_90;
          FUN_0117db64(ppcVar3,&local_c0);
          local_c8 = *(undefined4 *)(puVar5 + 1);
          local_d0 = &DAT_002bc31a;
          if ((undefined4 *)*puVar5 != (undefined4 *)0x0) {
            local_d0 = (undefined4 *)*puVar5;
          }
          uStack_d8 = uStack_98;
          local_e0 = local_a0;
          FUN_0117d7a0(ppcVar3,&local_d0,&local_e0);
          FUN_0117dc58(ppcVar3,&local_f0);
LAB_00b7c168:
          FUN_0109275c(&local_2c0);
        }
        if ((int)local_238 != 0) {
          iVar13 = (int)local_238 + -1;
          local_238 = CONCAT44(local_238._4_4_,iVar13);
          FUN_0121c4d4((void *)((long)local_240 + (long)iVar13 * 0x10));
          for (; iVar13 != 0; iVar13 = iVar13 + -1) {
            lVar17 = (long)(int)local_238;
            local_238._4_4_ = (int)((ulong)local_238 >> 0x20);
            local_238 = CONCAT44(local_238._4_4_,(int)(lVar17 + -1));
            FUN_0121c4d4((void *)((long)local_240 + (lVar17 + -1) * 0x10));
          }
        }
        if (local_238._4_4_ != 0) {
          memset(local_240,0,(long)local_238._4_4_ << 4);
        }
        if (local_240 != (void *)0x0) {
          operator_delete__(local_240);
        }
        local_238 = 0x3fffffff7fffffff;
        local_240 = (void *)0xffffffffffffffff;
        FUN_0121c4d4(&local_250);
        FUN_006b0e70(&local_230);
        FUN_00777e34(&puStack_138);
        plVar19 = local_108;
      }
      local_108 = plVar19;
      if (plVar19 != (long *)0x0) {
        if ((int)plVar19[0x14] - 1U < 2) {
                    /* try { // try from 00b7c8d0 to 00b7c8d7 has its CatchHandler @ 00b7cbc4 */
          FUN_0096ea60(plVar19);
        }
        iVar13 = *(int *)((long)plVar19 + 0xa4);
        iVar6 = iVar13 + -1;
        *(int *)((long)plVar19 + 0xa4) = iVar6;
        if (iVar6 == 0 || iVar13 < 1) {
          (**(code **)(*plVar19 + 8))(plVar19);
        }
      }
      puVar18 = puVar18 + 1;
    } while (puVar18 != puVar4);
  }
  if (0 < (int)(uint)local_f8) {
    local_2c0 = (char **)(auStack_2b8 + 4);
    _auStack_2b8 = (undefined8 *)0x0;
                    /* try { // try from 00b7c914 to 00b7c93f has its CatchHandler @ 00b7cb6c */
    uVar14 = FUN_0108f990(0);
    FUN_01092bb8(&local_230,
                 "/builds/master/acrobits/libsoftphone/shared/PushNotificationProcessor.cpp",
                 0x13300000049,&local_2c0,0,uVar14);
    FUN_0121c4d4(&local_2c0);
    pcVar2 = local_230;
    if (local_230 != (char *)0x0) {
      uVar11 = (uint)local_f8;
      local_250 = (long *)0x0;
      puStack_a8 = (undefined8 *)CONCAT44(puStack_a8._4_4_,0x2a);
      local_b0 = (long *)0x296ac2;
      uStack_248 = 0;
      local_140 = (char **)0x0;
      puStack_138 = (undefined8 *)((ulong)puStack_138 & 0xffffffff00000000);
      auStack_88._0_8_ = puStack_a8;
      local_90 = (char **)0x296ac2;
                    /* try { // try from 00b7c980 to 00b7c9db has its CatchHandler @ 00b7cb80 */
      FUN_0117da1c(&local_250,&local_140,&local_b0,&local_90);
      uStack_98 = CONCAT44(uStack_244,uStack_248);
      pcVar2 = pcVar2 + 0x40;
      local_a0 = local_250;
      FUN_0117db64(pcVar2,&local_a0);
      uVar20 = -uVar11;
      if (-1 < (int)uVar11) {
        uVar20 = uVar11;
      }
      _auStack_2b8 = puStack_138;
      local_2c0 = local_140;
      FUN_0117e344(pcVar2,uVar20,uVar11 >> 0x1f,4,&local_2c0);
      FUN_0117dc58(pcVar2,&local_b0);
    }
    FUN_0109275c(&local_230);
    if (*(int *)(param_1 + 0x60) != 0) {
      puVar18 = *(undefined8 **)(param_1 + 0x58);
      puVar4 = puVar18 + (long)*(int *)(param_1 + 0x60) * 8;
      do {
        local_230 = (char *)*puVar18;
        local_200 = (long *)0x0;
        uStack_220 = 0;
        uStack_219 = 0;
        uStack_228 = 0;
        uStack_221 = 0;
        local_210 = 0;
        local_218 = 0;
        uStack_209 = 0;
        uStack_208 = 0;
                    /* try { // try from 00b7ca34 to 00b7ca3b has its CatchHandler @ 00b7cbf0 */
        local_200 = (long *)(**(code **)(*(long *)puVar18[6] + 8))((long *)puVar18[6],&uStack_228);
        local_1f8 = *(undefined4 *)(puVar18 + 7);
                    /* try { // try from 00b7ca50 to 00b7ca57 has its CatchHandler @ 00b7cbe0 */
        (**(code **)*local_200)(local_200,&local_100);
        if (local_200 != (long *)0x0) {
                    /* try { // try from 00b7ca68 to 00b7ca6f has its CatchHandler @ 00b7cbd0 */
          (**(code **)(*local_200 + 0x18))(local_200,&uStack_228);
        }
        puVar18 = puVar18 + 8;
      } while (puVar18 != puVar4);
    }
    if ((uint)local_f8 != 0) {
      lVar17 = (long)(int)(uint)local_f8 << 3;
      puVar18 = local_100;
      do {
        plVar19 = (long *)*puVar18;
        if (plVar19 != (long *)0x0) {
          *(int *)((long)plVar19 + 0xa4) = *(int *)((long)plVar19 + 0xa4) + 1;
        }
        local_230 = "missedCallReported";
        local_2c0 = (char **)&DAT_002aa829;
        _auStack_2b8 = (undefined8 *)CONCAT44(stack0xfffffffffffffd4c,1);
        uStack_228 = 0x12;
        uStack_221 = 0;
                    /* try { // try from 00b7cad0 to 00b7cadf has its CatchHandler @ 00b7cbd4 */
        local_250 = plVar19;
        FUN_006b67d8(plVar19,&local_230,&local_2c0);
        if (plVar19 != (long *)0x0) {
          if ((int)plVar19[0x14] - 1U < 2) {
                    /* try { // try from 00b7caf4 to 00b7cafb has its CatchHandler @ 00b7cbb4 */
            FUN_0096ea60(plVar19);
          }
          iVar13 = *(int *)((long)plVar19 + 0xa4);
          iVar6 = iVar13 + -1;
          *(int *)((long)plVar19 + 0xa4) = iVar6;
          if (iVar6 == 0 || iVar13 < 1) {
            (**(code **)(*plVar19 + 8))(plVar19);
          }
        }
        puVar18 = puVar18 + 1;
        lVar17 = lVar17 + -8;
      } while (lVar17 != 0);
    }
  }
  FUN_00661b88(&local_100);
  return;
}

