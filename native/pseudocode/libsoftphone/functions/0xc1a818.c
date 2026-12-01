// rea decompile_all
// name: FUN_00c1a818
// address: 0xc1a818
// body: available
// range: 0xc1a818-0xc1b2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc1b2b0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c1a818(long param_1)

{
  bool bVar1;
  int iVar2;
  ulong *puVar3;
  long *plVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  uint uVar14;
  undefined4 uVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  uint *puVar21;
  int *piVar22;
  int *piVar23;
  short sVar24;
  ulong *puVar25;
  ulong *puVar26;
  char *local_350;
  undefined4 local_348;
  undefined1 auStack_340 [16];
  void *local_330;
  undefined8 local_328;
  char *local_320;
  undefined4 local_318;
  char *local_310;
  undefined4 local_308;
  char *local_300;
  undefined8 local_2f8;
  undefined1 auStack_2f0 [16];
  void *local_2e0;
  undefined8 local_2d8;
  char *local_2d0;
  long lStack_2c8;
  int local_2c0;
  uint *local_2b0;
  undefined8 local_2a8;
  char *local_2a0;
  undefined8 uStack_298;
  void *local_290;
  undefined8 local_288;
  undefined8 local_280;
  long lStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  char *local_88;
  undefined8 local_80;
  
  cVar10 = *(char *)(param_1 + 0x130);
  if (cVar10 != '\0') {
    uVar14 = *(uint *)(param_1 + 0x118);
    local_2b0 = (uint *)0x0;
    local_2a8 = 0;
    if (0 < (int)uVar14) {
      if (0x2492492 < uVar14) {
        uStack_298 = (void *)CONCAT44(uStack_298._4_4_,0x1c);
        local_2a0 = "Requested capacity too large";
                    /* try { // try from 00c1b29c to 00c1b2b3 has its CatchHandler @ 00c1b32c */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_2a0,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
      }
                    /* try { // try from 00c1a868 to 00c1a86f has its CatchHandler @ 00c1b32c */
      FUN_00c1d260(&local_2b0);
      uVar14 = *(uint *)(param_1 + 0x118);
    }
    puVar20 = *(uint **)(param_1 + 0x110);
    if (uVar14 == 0) {
      uVar15 = 0;
    }
    else {
      puVar21 = puVar20 + (long)(int)uVar14 * 0xe;
      do {
        uVar18 = *(uint *)(param_1 + 0x140);
        uVar14 = *puVar20;
        uVar7 = puVar20[1];
        if ((int)uVar18 < 1) {
          uVar17 = 0;
        }
        else {
          uVar17 = 0;
          uVar19 = uVar18;
          do {
            uVar11 = uVar19 >> 1;
            iVar12 = uVar11 + uVar17;
            uVar8 = *(uint *)(*(long *)(param_1 + 0x138) + (long)iVar12 * 8 + 4);
            if (uVar8 == uVar7) {
              uVar8 = *(uint *)(*(long *)(param_1 + 0x138) + (long)iVar12 * 8);
              bVar1 = uVar8 != uVar14 && uVar8 < uVar14;
            }
            else {
              bVar1 = (int)uVar8 < (int)uVar7;
            }
            uVar8 = uVar19 + ~uVar11;
            uVar19 = uVar11;
            if (bVar1) {
              uVar17 = iVar12 + 1;
              uVar19 = uVar8;
            }
          } while (0 < (int)uVar19);
        }
        if (((uVar17 == uVar18) ||
            (*(uint *)(*(long *)(param_1 + 0x138) + (long)(int)uVar17 * 8 + 4) != uVar7)) ||
           (*(uint *)(*(long *)(param_1 + 0x138) + (long)(int)uVar17 * 8) != uVar14)) {
                    /* try { // try from 00c1a88c to 00c1a897 has its CatchHandler @ 00c1b34c */
          FUN_00c1b478(&local_2b0,puVar20);
        }
        puVar20 = puVar20 + 0xe;
      } while (puVar20 != puVar21);
      puVar20 = *(uint **)(param_1 + 0x110);
      uVar15 = *(undefined4 *)(param_1 + 0x118);
    }
    *(uint **)(param_1 + 0x110) = local_2b0;
    *(undefined8 *)(param_1 + 0x118) = local_2a8;
    local_2a8 = CONCAT44(*(undefined4 *)(param_1 + 0x11c),uVar15);
                    /* try { // try from 00c1a988 to 00c1a997 has its CatchHandler @ 00c1b324 */
    local_2b0 = puVar20;
    FUN_00c1d9c0(&local_2a0,param_1 + 0x120);
    if (local_290 != (void *)0x0) {
      do {
        while( true ) {
          uVar7 = *(uint *)(param_1 + 0x140);
          uVar14 = *(uint *)((long)local_290 + 0x28);
          iVar12 = *(int *)((long)local_290 + 0x2c);
          if ((int)uVar7 < 1) {
            uVar18 = 0;
          }
          else {
            uVar18 = 0;
            uVar17 = uVar7;
            do {
              uVar19 = uVar17 >> 1;
              iVar2 = uVar19 + uVar18;
              iVar9 = *(int *)(*(long *)(param_1 + 0x138) + (long)iVar2 * 8 + 4);
              if (iVar9 == iVar12) {
                uVar8 = *(uint *)(*(long *)(param_1 + 0x138) + (long)iVar2 * 8);
                bVar1 = uVar8 != uVar14 && uVar8 < uVar14;
              }
              else {
                bVar1 = iVar9 < iVar12;
              }
              uVar8 = uVar17 + ~uVar19;
              uVar17 = uVar19;
              if (bVar1) {
                uVar18 = iVar2 + 1;
                uVar17 = uVar8;
              }
            } while (0 < (int)uVar17);
          }
          if (((uVar18 == uVar7) ||
              (*(int *)(*(long *)(param_1 + 0x138) + (long)(int)uVar18 * 8 + 4) != iVar12)) ||
             (*(uint *)(*(long *)(param_1 + 0x138) + (long)(int)uVar18 * 8) != uVar14)) break;
                    /* try { // try from 00c1aa50 to 00c1aa73 has its CatchHandler @ 00c1b3a8 */
          FUN_00c1db34(&local_2a0);
          if (local_290 == (void *)0x0) goto LAB_00c1aa80;
        }
        uStack_298 = local_290;
        local_290 = (void *)FUN_00c1deec(local_2a0,&local_288);
      } while (local_290 != (void *)0x0);
    }
LAB_00c1aa80:
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    uStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    uStack_120 = 0;
    uStack_148 = 0;
    local_150 = 0;
    uStack_138 = 0;
    uStack_140 = 0;
    uStack_168 = 0;
    local_170 = 0;
    uStack_158 = 0;
    uStack_160 = 0;
    uStack_188 = 0;
    local_190 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    uStack_1c8 = 0;
    local_1d0 = 0;
    uStack_1b8 = 0;
    uStack_1c0 = 0;
    uStack_1e8 = 0;
    local_1f0 = 0;
    uStack_1d8 = 0;
    uStack_1e0 = 0;
    uStack_208 = 0;
    local_210 = 0;
    uStack_1f8 = 0;
    uStack_200 = 0;
    uStack_228 = 0;
    local_230 = 0;
    uStack_218 = 0;
    uStack_220 = 0;
    uStack_248 = 0;
    local_250 = 0;
    uStack_238 = 0;
    uStack_240 = 0;
    uStack_268 = 0;
    local_270 = 0;
    uStack_258 = 0;
    uStack_260 = 0;
    lStack_278 = 0;
    local_280 = 0;
    if (*(int *)(param_1 + 0x140) != 0) {
      puVar25 = *(ulong **)(param_1 + 0x138);
      puVar3 = puVar25 + *(int *)(param_1 + 0x140);
      do {
        local_2d0 = (char *)((ulong)local_2d0 & 0xffffffff00000000);
                    /* try { // try from 00c1ab50 to 00c1ab63 has its CatchHandler @ 00c1b358 */
        FUN_0121c350(auStack_2f0,param_1 + 0xf0,0,0x7fffffff);
                    /* try { // try from 00c1ab64 to 00c1ab6b has its CatchHandler @ 00c1b360 */
        FUN_0078413c(&local_2e0,param_1 + 0x100);
                    /* try { // try from 00c1ab6c to 00c1ab77 has its CatchHandler @ 00c1b36c */
        FUN_00c18d64(&local_300,puVar25);
        local_88 = "";
        if (local_300 != (char *)0x0) {
          local_88 = local_300;
        }
        local_80 = CONCAT44(local_80._4_4_,(undefined4)local_2f8);
                    /* try { // try from 00c1ab98 to 00c1aba3 has its CatchHandler @ 00c1b374 */
        FUN_00963450(auStack_2f0,&local_88);
        uStack_298 = (void *)((ulong)uStack_298 & 0xffffff0000000000);
        local_2a0 = (char *)((long)&uStack_298 + 4);
        FUN_0121c688(&local_2a0,auStack_2f0);
        local_288 = local_2d8;
        local_290 = local_2e0;
        local_2e0 = (void *)0x0;
        local_2d8 = 0;
                    /* try { // try from 00c1abd4 to 00c1abdf has its CatchHandler @ 00c1b37c */
        FUN_0104ebb4(&local_2a0,&local_2d0);
        if ((int)local_288 != 0) {
          iVar12 = (int)local_288 + -1;
          local_288 = CONCAT44(local_288._4_4_,iVar12);
          FUN_0121c4d4((void *)((long)local_290 + (long)iVar12 * 0x10));
          for (; iVar12 != 0; iVar12 = iVar12 + -1) {
            lVar16 = (long)(int)local_288;
            local_288._4_4_ = (int)(local_288 >> 0x20);
            local_288 = CONCAT44(local_288._4_4_,(int)(lVar16 + -1));
            FUN_0121c4d4((void *)((long)local_290 + (lVar16 + -1) * 0x10));
          }
        }
        if (local_288._4_4_ != 0) {
          memset(local_290,0,(long)local_288._4_4_ << 4);
        }
        if (local_290 != (void *)0x0) {
          operator_delete__(local_290);
        }
        local_290 = (void *)0xffffffffffffffff;
        local_288 = 0x3fffffff7fffffff;
        FUN_0121c4d4(&local_2a0);
        FUN_0121c4d4(&local_300);
        if ((int)local_2d8 != 0) {
          iVar12 = (int)local_2d8 + -1;
          local_2d8 = CONCAT44(local_2d8._4_4_,iVar12);
          FUN_0121c4d4((void *)((long)local_2e0 + (long)iVar12 * 0x10));
          for (; iVar12 != 0; iVar12 = iVar12 + -1) {
            lVar16 = (long)(int)local_2d8;
            local_2d8._4_4_ = (int)((ulong)local_2d8 >> 0x20);
            local_2d8 = CONCAT44(local_2d8._4_4_,(int)(lVar16 + -1));
            FUN_0121c4d4((void *)((long)local_2e0 + (lVar16 + -1) * 0x10));
          }
        }
        if (local_2d8._4_4_ != 0) {
          memset(local_2e0,0,(long)local_2d8._4_4_ << 4);
        }
        if (local_2e0 != (void *)0x0) {
          operator_delete__(local_2e0);
        }
        local_2e0 = (void *)0xffffffffffffffff;
        local_2d8 = 0x3fffffff7fffffff;
        FUN_0121c4d4(auStack_2f0);
        if ((int)local_2d0 != 3) {
          if ((int)local_2d0 - 1U < 3) {
                    /* try { // try from 00c1ace8 to 00c1ad07 has its CatchHandler @ 00c1b400 */
            FUN_01096c14(&local_2d0);
          }
          lStack_2c8 = 0;
          local_2c0 = 0;
          local_2d0 = (char *)CONCAT44(local_2d0._4_4_,3);
        }
        iVar12 = FUN_0070c664(&lStack_2c8,&PTR_s_contacts_013cef98);
        if (iVar12 == local_2c0) {
          local_2a0 = (char *)((ulong)local_2a0 & 0xffffffff00000000);
                    /* try { // try from 00c1ad18 to 00c1ad27 has its CatchHandler @ 00c1b334 */
          FUN_008bee48(&lStack_2c8,&PTR_s_contacts_013cef98,&local_2a0);
                    /* try { // try from 00c1ad28 to 00c1ad2f has its CatchHandler @ 00c1b348 */
          FUN_01096c14(&local_2a0);
                    /* try { // try from 00c1ad30 to 00c1ad3b has its CatchHandler @ 00c1b400 */
          iVar12 = FUN_0070c664(&lStack_2c8,&PTR_s_contacts_013cef98);
          piVar22 = (int *)0x0;
          if (iVar12 != local_2c0) {
            piVar22 = (int *)(lStack_2c8 + (long)iVar12 * 0x28 + 0x10);
          }
        }
        else {
          piVar22 = (int *)(lStack_2c8 + (long)iVar12 * 0x28 + 0x10);
        }
        if (*piVar22 == 2) {
          if (piVar22[4] != 0) {
            piVar23 = *(int **)(piVar22 + 2);
            sVar24 = 0;
            piVar22 = piVar23 + (long)piVar22[4] * 6;
            do {
              local_290 = (void *)0x0;
              local_280 = local_280 & 0xffffff0000000000;
              local_270 = local_270 & 0xffffff0000000000;
              local_2a0 = (char *)*puVar25;
              uStack_298 = (void *)CONCAT62(uStack_298._2_6_,sVar24);
              plVar4 = (long *)(piVar23 + 2);
              if (*piVar23 != 3) {
                plVar4 = &DAT_0148bc00;
              }
              local_88 = (char *)*plVar4;
              local_300 = (char *)0x0;
              local_2f8 = 0;
              local_80 = CONCAT44(local_80._4_4_,(int)plVar4[1]);
                    /* try { // try from 00c1ade8 to 00c1adf3 has its CatchHandler @ 00c1b408 */
              local_288 = (long)&local_280 + 4;
              lStack_278 = (long)&local_270 + 4;
              FUN_0076ca50(&local_300,&local_88);
                    /* try { // try from 00c1adf4 to 00c1adff has its CatchHandler @ 00c1b438 */
              FUN_00c1a660(&local_2a0,&local_300);
              FUN_006772d4(&local_300);
                    /* try { // try from 00c1ae08 to 00c1af9b has its CatchHandler @ 00c1b448 */
              iVar12 = FUN_0070c664(plVar4,&PTR_s_contactId_013ceed8);
              piVar5 = &DAT_0148bbe8;
              if (iVar12 != (int)plVar4[1]) {
                piVar5 = (int *)(*plVar4 + (long)iVar12 * 0x28 + 0x10);
              }
              piVar6 = piVar5 + 2;
              if (*piVar5 != 1) {
                piVar6 = (int *)&DAT_0148bc10;
              }
              FUN_0121cbc8(&local_288,piVar6,0,0x7fffffff);
              iVar12 = FUN_0070c664(plVar4,&PTR_s_sortKey_013cf158);
              piVar5 = &DAT_0148bbe8;
              if (iVar12 != (int)plVar4[1]) {
                piVar5 = (int *)(*plVar4 + (long)iVar12 * 0x28 + 0x10);
              }
              piVar6 = piVar5 + 2;
              if (*piVar5 != 1) {
                piVar6 = (int *)&DAT_0148bc10;
              }
              FUN_0121cbc8(&lStack_278,piVar6,0,0x7fffffff);
              iVar12 = *(int *)(param_1 + 0x118);
              if (iVar12 == *(int *)(param_1 + 0x11c)) {
                FUN_00c1c104(param_1 + 0x110,(long)iVar12,0,&local_2a0);
              }
              else {
                puVar26 = (ulong *)(*(long *)(param_1 + 0x110) + (long)iVar12 * 0x38);
                puVar26[2] = (ulong)local_290;
                puVar26[1] = (ulong)uStack_298;
                *puVar26 = (ulong)local_2a0;
                *(undefined1 *)((long)puVar26 + 0x24) = 0;
                puVar26[3] = (ulong)((long)puVar26 + 0x24);
                *(undefined4 *)(puVar26 + 4) = 0;
                FUN_0121c688(puVar26 + 3,&local_288);
                *(undefined1 *)((long)puVar26 + 0x34) = 0;
                puVar26[5] = (ulong)((long)puVar26 + 0x34);
                *(undefined4 *)(puVar26 + 6) = 0;
                FUN_0121c688(puVar26 + 5,&lStack_278);
                *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
              }
              iVar12 = FUN_0070c664(plVar4,&PTR_s_contactId_013ceed8);
              piVar5 = &DAT_0148bbe8;
              if (iVar12 != (int)plVar4[1]) {
                piVar5 = (int *)(*plVar4 + (long)iVar12 * 0x28 + 0x10);
              }
              piVar6 = piVar5 + 2;
              if (*piVar5 != 1) {
                piVar6 = (int *)&DAT_0148bc10;
              }
              FUN_00c1c5f8(param_1 + 0x120,piVar6,&local_2a0);
              FUN_0121c4d4(&lStack_278);
              FUN_0121c4d4(&local_288);
              piVar23 = piVar23 + 6;
              sVar24 = sVar24 + 1;
            } while (piVar23 != piVar22);
          }
        }
        else {
          if (*piVar22 - 1U < 3) {
                    /* try { // try from 00c1afcc to 00c1afd3 has its CatchHandler @ 00c1b400 */
            FUN_01096c14(piVar22);
          }
          piVar22[2] = 0;
          piVar22[3] = 0;
          piVar22[4] = 0;
          piVar22[5] = 0;
          *piVar22 = 2;
        }
                    /* try { // try from 00c1afe0 to 00c1afe7 has its CatchHandler @ 00c1b354 */
        FUN_01096c14(&local_2d0);
        puVar25 = puVar25 + 1;
      } while (puVar25 != puVar3);
    }
    *(undefined4 *)(param_1 + 0x140) = 0;
                    /* try { // try from 00c1b008 to 00c1b00f has its CatchHandler @ 00c1b32c */
    FUN_00c17b14(param_1);
    if (*(int *)(param_1 + 0x128) != *(int *)(param_1 + 0x118)) {
      local_308 = 0xaf;
      local_310 = 
      "Inconsistency in contact indexes,\nError: mDirectAccessIndex.size() != mAlphabeticalIndex.size() \nCommon cause of this issue is when multiple contacts have same identifiers...\n"
      ;
                    /* try { // try from 00c1b038 to 00c1b03f has its CatchHandler @ 00c1b2bc */
      FUN_00c30fe4(&local_310);
                    /* try { // try from 00c1b040 to 00c1b047 has its CatchHandler @ 00c1b32c */
      FUN_00c16fdc(param_1);
    }
                    /* try { // try from 00c1b048 to 00c1b04f has its CatchHandler @ 00c1b31c */
    uVar13 = FUN_00c17ce8(param_1);
    if ((uVar13 & 1) == 0) {
      local_318 = 0x1e;
      local_320 = "Unable to save contact indexes";
                    /* try { // try from 00c1b068 to 00c1b06f has its CatchHandler @ 00c1b2b4 */
      FUN_00c30fe4(&local_320);
    }
    *(undefined1 *)(param_1 + 0x130) = 0;
                    /* try { // try from 00c1b074 to 00c1b08b has its CatchHandler @ 00c1b314 */
    FUN_0121c350(auStack_340,param_1 + 0xf0,0,0x7fffffff);
                    /* try { // try from 00c1b090 to 00c1b09b has its CatchHandler @ 00c1b304 */
    FUN_0078413c(&local_330,param_1 + 0x100);
    lStack_2c8 = 0xb;
    local_2d0 = "update.lock";
                    /* try { // try from 00c1b0ac to 00c1b0b7 has its CatchHandler @ 00c1b2f4 */
    FUN_00963450(auStack_340,&local_2d0);
    local_2a0 = (char *)((long)&uStack_298 + 4);
    uStack_298 = (void *)((ulong)uStack_298 & 0xffffff0000000000);
    FUN_0121c688(&local_2a0,auStack_340);
    local_288 = local_328;
    local_290 = local_330;
    local_330 = (void *)0x0;
    local_328 = 0;
    local_88 = (char *)((long)&local_80 + 4);
    local_80 = 0;
                    /* try { // try from 00c1b0fc to 00c1b107 has its CatchHandler @ 00c1b2d0 */
    FUN_010816cc(&local_2a0,&local_88,local_288 & 0xffffffff);
    local_2d0 = "";
    if (local_88 != (char *)0x0) {
      local_2d0 = local_88;
    }
    lStack_2c8 = CONCAT44(lStack_2c8._4_4_,(undefined4)local_80);
                    /* try { // try from 00c1b128 to 00c1b12f has its CatchHandler @ 00c1b2cc */
    iVar12 = FUN_012342e4(&local_2d0);
    FUN_0121c4d4(&local_88);
    if ((int)local_288 != 0) {
      iVar2 = (int)local_288 + -1;
      local_288 = CONCAT44(local_288._4_4_,iVar2);
      FUN_0121c4d4((void *)((long)local_290 + (long)iVar2 * 0x10));
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar16 = (long)(int)local_288;
        local_288._4_4_ = (int)(local_288 >> 0x20);
        local_288 = CONCAT44(local_288._4_4_,(int)(lVar16 + -1));
        FUN_0121c4d4((void *)((long)local_290 + (lVar16 + -1) * 0x10));
      }
    }
    if (local_288._4_4_ != 0) {
      memset(local_290,0,(long)local_288._4_4_ << 4);
    }
    if (local_290 != (void *)0x0) {
      operator_delete__(local_290);
    }
    local_290 = (void *)0xffffffffffffffff;
    local_288 = 0x3fffffff7fffffff;
    FUN_0121c4d4(&local_2a0);
    if ((int)local_328 != 0) {
      iVar2 = (int)local_328 + -1;
      local_328 = CONCAT44(local_328._4_4_,iVar2);
      FUN_0121c4d4((void *)((long)local_330 + (long)iVar2 * 0x10));
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar16 = (long)(int)local_328;
        local_328._4_4_ = (int)(local_328 >> 0x20);
        local_328 = CONCAT44(local_328._4_4_,(int)(lVar16 + -1));
        FUN_0121c4d4((void *)((long)local_330 + (lVar16 + -1) * 0x10));
      }
    }
    if (local_328._4_4_ != 0) {
      memset(local_330,0,(long)local_328._4_4_ << 4);
    }
    if (local_330 != (void *)0x0) {
      operator_delete__(local_330);
    }
    local_328 = 0x3fffffff7fffffff;
    local_330 = (void *)0xffffffffffffffff;
    FUN_0121c4d4(auStack_340);
    if (iVar12 != 0) {
      local_348 = 0x1f;
      local_350 = "Unable to remove the lock file\n";
                    /* try { // try from 00c1b24c to 00c1b253 has its CatchHandler @ 00c1b2c4 */
      FUN_00c30fe4(&local_350);
    }
    FUN_00c1266c(&local_2b0);
  }
  return cVar10 != '\0';
}

