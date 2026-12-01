// rea decompile_all
// name: FUN_00b6a818
// address: 0xb6a818
// body: available
// range: 0xb6a818-0xb6ae6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b6a818(void)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  void *__s1;
  undefined8 *puVar10;
  long *plVar11;
  undefined **ppuVar12;
  short *psVar13;
  ulong uVar14;
  ulong uVar15;
  long *plVar16;
  undefined8 *puVar17;
  undefined *puVar18;
  long *plVar19;
  long lVar20;
  long lVar21;
  undefined **local_260;
  int local_258;
  char *local_250;
  undefined8 uStack_248;
  undefined **local_240;
  undefined4 local_238;
  undefined **local_230;
  int local_228;
  undefined **local_220;
  undefined4 local_218;
  undefined **local_210;
  undefined4 local_208;
  undefined *local_200;
  undefined8 uStack_1f8;
  undefined **local_1e8;
  undefined4 local_1e0;
  undefined **local_1d8;
  int local_1d0;
  undefined **local_1c8;
  undefined4 local_1c0;
  undefined *local_1b8;
  undefined4 local_1b0;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined **local_188;
  int local_180;
  undefined **local_178;
  undefined4 local_170;
  undefined1 auStack_168 [16];
  undefined **local_158;
  int local_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined4 *local_f8;
  undefined4 local_f0;
  long *local_e8;
  undefined4 local_e0;
  undefined **local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  long local_b8;
  long local_b0;
  int local_a0;
  int local_90;
  undefined **local_88;
  undefined4 local_80;
  undefined **local_78;
  undefined4 local_70;
  
  FUN_00bb88d4();
  iVar4 = FUN_009cd8f0();
  if (0 < iVar4) {
    iVar4 = 0;
    do {
      uVar7 = FUN_00bb88d4();
      puVar8 = (undefined8 *)FUN_009cd8f8(uVar7,iVar4);
      uVar7 = FUN_00bb88d4();
      ppuVar12 = (undefined **)*puVar8;
      local_88 = (undefined **)&DAT_002bc31a;
      if (ppuVar12 != (undefined **)0x0) {
        local_88 = ppuVar12;
      }
      local_80 = *(undefined4 *)((long)ppuVar12 + -4);
      lVar9 = FUN_009cd33c(uVar7,&local_88);
      if (lVar9 == 0) {
        return;
      }
      local_1b8 = &DAT_00275be3;
      local_1b0 = 3;
      uVar5 = FUN_0122bc3c((long *)(lVar9 + 0x10),&local_1b8,0xffffffff);
      if (((int)uVar5 < 0) ||
         (plVar19 = *(long **)(*(long *)(lVar9 + 0x10) + (ulong)uVar5 * 8), plVar19 == (long *)0x0))
      {
        plVar19 = (long *)FUN_0122c33c();
      }
      if (((*(int *)(*plVar19 + -4) == 0) &&
          (*(int *)(plVar19[1] + -4) == 0 && (int)plVar19[3] == 0)) && ((int)plVar19[5] == 0)) {
        return;
      }
      local_1b8 = &DAT_00275be3;
      local_1b0 = 3;
      local_78 = (undefined **)FUN_0121b4a8(&local_1b8);
                    /* try { // try from 00b6a97c to 00b6a987 has its CatchHandler @ 00b6aed8 */
      FUN_0122c578(&local_b8,&local_78);
      if (*(int *)((long)local_78 + -4) != 0) {
        ppuVar12 = local_78 + -1;
        iVar6 = FUN_013a0a00(0xffffffff,ppuVar12);
        if (iVar6 == 1) {
          operator_delete__(ppuVar12);
        }
      }
      uVar5 = *(uint *)(plVar19 + 3);
      if (uVar5 != 0) {
        uVar14 = 0;
        lVar21 = plVar19[2];
        do {
          puVar17 = *(undefined8 **)(lVar21 + uVar14 * 8);
          psVar13 = (short *)*puVar17;
          if (((*(int *)(psVar13 + -2) == 3) && (*psVar13 == 0x7275 && (char)psVar13[1] == 'i')) &&
             (*(int *)(puVar17[1] + -4) != 0)) {
            uVar1 = *(uint *)(plVar19 + 5);
            lVar20 = plVar19[4];
            if (uVar1 == 0) {
              uVar15 = 0;
LAB_00b6aae4:
              if (((uint)uVar15 != uVar1) && (*(long *)(lVar20 + (long)(int)(uint)uVar15 * 8) != 0))
              {
                local_c8 = "source";
                local_c0 = 6;
                    /* try { // try from 00b6ab08 to 00b6ab13 has its CatchHandler @ 00b6ae9c */
                lVar20 = FUN_008f6710(plVar19 + 4,&local_c8);
                plVar11 = *(long **)(lVar20 + 8);
                if (*(int *)((long)plVar11 + -4) != 0) {
                  plVar16 = plVar11 + -1;
                  FUN_013a0a00(1,plVar16);
                  iVar6 = *(int *)((long)plVar11 + -4);
                  if (iVar6 == 0xd) {
                    if (*plVar11 == 0x666f7364616f7262 &&
                        *(long *)((long)plVar11 + 5) == 0x6973782074666f73) {
                      local_e0 = 0xd;
LAB_00b6abb0:
                      ppuVar12 = (undefined **)puVar17[1];
                      local_f8 = &DAT_002bc31a;
                      local_d0 = *(undefined4 *)((long)ppuVar12 + -4);
                      local_d8 = (undefined **)&DAT_002bc31a;
                      if (ppuVar12 != (undefined **)0x0) {
                        local_d8 = ppuVar12;
                      }
                      local_f0 = 0;
                    /* try { // try from 00b6abd8 to 00b6abeb has its CatchHandler @ 00b6ae70 */
                      local_e8 = plVar11;
                      FUN_00b68fe0(&local_d8,&local_e8,&local_f8,&local_b8);
                      iVar6 = *(int *)((long)plVar11 + -4);
                      goto LAB_00b6abf0;
                    }
                  }
                  else if (iVar6 == 7) {
                    if ((int)*plVar11 == 0x50747865 && *(int *)((long)plVar11 + 3) == 0x766f7250) {
                      local_e0 = 7;
                      goto LAB_00b6abb0;
                    }
                  }
                  else {
LAB_00b6abf0:
                    if (iVar6 == 0) goto LAB_00b6ac10;
                  }
                  iVar6 = FUN_013a0a00(0xffffffff,plVar16);
                  if (iVar6 == 1) {
                    operator_delete__(plVar16);
                  }
                }
              }
            }
            else {
              uVar15 = 0;
              do {
                __s1 = (void *)**(undefined8 **)(lVar20 + uVar15 * 8);
                iVar2 = *(int *)((long)__s1 + -4);
                bVar3 = iVar2 == 6;
                iVar6 = iVar2;
                if (5 < iVar2) {
                  iVar6 = 6;
                }
                if (iVar6 != 0) {
                  iVar6 = memcmp(__s1,"source",(long)iVar6);
                  bVar3 = false;
                  if (iVar6 == 0) {
                    bVar3 = iVar2 == 6;
                  }
                }
                if (bVar3) goto LAB_00b6aae4;
                uVar15 = uVar15 + 1;
              } while (uVar1 != uVar15);
            }
LAB_00b6ac10:
            ppuVar12 = (undefined **)puVar17[1];
            local_1c8 = (undefined **)&DAT_002bc31a;
            if (ppuVar12 != (undefined **)0x0) {
              local_1c8 = ppuVar12;
            }
            local_1c0 = *(undefined4 *)((long)ppuVar12 + -4);
                    /* try { // try from 00b6ac2c to 00b6ac37 has its CatchHandler @ 00b6af18 */
            FUN_006e83b0(&local_1b8,&local_1c8);
            ppuVar12 = (undefined **)*puVar8;
            local_78 = (undefined **)&DAT_002bc31a;
            if (ppuVar12 != (undefined **)0x0) {
              local_78 = ppuVar12;
            }
            local_70 = *(undefined4 *)((long)ppuVar12 + -4);
                    /* try { // try from 00b6ac54 to 00b6ac5f has its CatchHandler @ 00b6af14 */
            FUN_0096bb34(&local_1b8,&local_78);
            if (local_150 != 0) {
                    /* try { // try from 00b6ac6c to 00b6acfb has its CatchHandler @ 00b6af24 */
              uVar7 = FUN_00bb8904();
              local_1d8 = (undefined **)&DAT_002bc31a;
              if (local_158 != (undefined **)0x0) {
                local_1d8 = local_158;
              }
              local_1d0 = local_150;
              lVar20 = FUN_009d7b38(uVar7,&local_1d8);
              if (lVar20 != 0) {
                puVar10 = (undefined8 *)FUN_009d6774(lVar20);
                ppuVar12 = (undefined **)*puVar10;
                local_1e0 = *(undefined4 *)((long)ppuVar12 + -4);
                local_1e8 = (undefined **)&DAT_002bc31a;
                if (ppuVar12 != (undefined **)0x0) {
                  local_1e8 = ppuVar12;
                }
                uStack_1f8 = 2;
                local_200 = &DAT_00290322;
                puVar10 = (undefined8 *)FUN_00999db8(lVar20);
                ppuVar12 = (undefined **)*puVar10;
                local_210 = (undefined **)&DAT_002bc31a;
                if (ppuVar12 != (undefined **)0x0) {
                  local_210 = ppuVar12;
                }
                local_208 = *(undefined4 *)((long)ppuVar12 + -4);
                FUN_00b68fe0(&local_1e8,&local_200,&local_210,&local_b8);
              }
            }
            if (local_180 != 0) {
                    /* try { // try from 00b6ad04 to 00b6ada3 has its CatchHandler @ 00b6af20 */
              plVar11 = (long *)FUN_00bb8914();
              local_220 = (undefined **)&DAT_002bc31a;
              if (local_178 != (undefined **)0x0) {
                local_220 = local_178;
              }
              local_230 = (undefined **)&DAT_002bc31a;
              if (local_188 != (undefined **)0x0) {
                local_230 = local_188;
              }
              local_218 = local_170;
              local_228 = local_180;
              lVar20 = (**(code **)(*plVar11 + 0x28))(plVar11,&local_220,&local_230);
              if (lVar20 != 0) {
                ppuVar12 = (undefined **)puVar17[1];
                local_238 = *(undefined4 *)((long)ppuVar12 + -4);
                local_240 = (undefined **)&DAT_002bc31a;
                if (ppuVar12 != (undefined **)0x0) {
                  local_240 = ppuVar12;
                }
                local_258 = local_180;
                local_260 = (undefined **)&DAT_002bc31a;
                if (local_188 != (undefined **)0x0) {
                  local_260 = local_188;
                }
                uStack_248 = 8;
                local_250 = "contacts";
                FUN_00b68fe0(&local_240,&local_250,&local_260,&local_b8);
              }
            }
            FUN_006b7208(auStack_108);
            FUN_0121c4d4(auStack_118);
            FUN_0121c4d4(auStack_128);
            FUN_0121c4d4(auStack_138);
            FUN_0121c4d4(auStack_148);
            FUN_0121c4d4(&local_158);
            FUN_0121c4d4(auStack_168);
            FUN_0121c4d4(&local_178);
            FUN_0121c4d4(&local_188);
            FUN_0121c4d4(auStack_198);
            FUN_0121c4d4(auStack_1a8);
            FUN_0121c4d4(&local_1b8);
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 != uVar5);
      }
      if ((((*(int *)(local_b8 + -4) != 0) || (*(int *)(local_b0 + -4) != 0)) || (local_a0 != 0)) ||
         (local_90 != 0)) {
                    /* try { // try from 00b6adc8 to 00b6adcf has its CatchHandler @ 00b6aed4 */
        FUN_008fa218(&local_1b8);
        local_78 = &PTR_LAB_013b7b70;
                    /* try { // try from 00b6addc to 00b6adef has its CatchHandler @ 00b6aea0 */
        FUN_00999578(lVar9,&local_b8,&local_1b8,&local_78);
        if (*(int *)(local_1b8 + -4) != 0) {
          puVar18 = local_1b8 + -8;
          iVar6 = FUN_013a0a00(0xffffffff,puVar18);
          if (iVar6 == 1) {
            operator_delete__(puVar18);
          }
        }
                    /* try { // try from 00b6ae1c to 00b6ae2b has its CatchHandler @ 00b6af10 */
        uVar7 = FUN_00bb88d4();
        FUN_009cdd70(uVar7,lVar9);
      }
      FUN_0122c6f4(&local_b8);
      iVar4 = iVar4 + 1;
      FUN_00bb88d4();
      iVar6 = FUN_009cd8f0();
    } while (iVar4 < iVar6);
  }
  return;
}

