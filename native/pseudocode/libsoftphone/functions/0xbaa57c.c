// rea decompile_all
// name: FUN_00baa57c
// address: 0xbaa57c
// body: available
// range: 0xbaa57c-0xbaa79b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00baa57c(long param_1,long param_2)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 *local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  
  uVar2 = *(uint *)(param_2 + 0x18);
  if (uVar2 != 0) {
    uVar12 = 0;
    do {
      puVar13 = *(undefined8 **)(*(long *)(param_2 + 0x10) + uVar12 * 8);
      if ((((int *)*puVar13)[-1] == 4) && (*(int *)*puVar13 == 0x706f7270)) {
        local_70 = &DAT_0028ce4e;
        local_68 = 4;
        lVar5 = FUN_008f6710(puVar13 + 4,&local_70);
        puVar8 = *(undefined4 **)(lVar5 + 8);
        local_78 = puVar8[-1];
        local_80 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          local_80 = puVar8;
        }
        uVar11 = *(undefined8 *)(param_1 + 0x128);
        local_90 = "default";
        local_88 = 7;
        lVar6 = FUN_008f6710(puVar13 + 4,&local_90);
        if (*(int *)(*(char **)(lVar6 + 8) + -4) == 1) {
          bVar4 = **(char **)(lVar6 + 8) == '1';
        }
        else {
          bVar4 = false;
        }
        FUN_009cf0d4(uVar11,&local_80,bVar4);
        puVar8 = *(undefined4 **)(lVar5 + 8);
        local_a0 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          local_a0 = puVar8;
        }
        local_98 = puVar8[-1];
        lVar5 = FUN_009cf634(*(undefined8 *)(param_1 + 0x128),&local_a0);
        uVar3 = *(uint *)(puVar13 + 3);
        if (uVar3 != 0) {
          lVar6 = 0;
          do {
            FUN_0122c3d4(&local_d0,*(undefined8 *)(puVar13[2] + lVar6));
            puVar8 = (undefined4 *)**(undefined8 **)(puVar13[2] + lVar6);
            local_e0 = &DAT_002bc31a;
            if (puVar8 != (undefined4 *)0x0) {
              local_e0 = puVar8;
            }
            local_d8 = puVar8[-1];
                    /* try { // try from 00baa6f0 to 00baa6fb has its CatchHandler @ 00baa79c */
            puVar7 = (undefined8 *)FUN_0081a9b4(lVar5 + 0x10,&local_e0);
            uVar11 = *puVar7;
            uVar1 = puVar7[1];
            *puVar7 = local_d0;
            uVar14 = puVar7[3];
            *(undefined4 *)(puVar7 + 3) = (undefined4)local_b8;
            puVar7[1] = local_c8;
            *(undefined4 *)((long)puVar7 + 0x1c) = local_b8._4_4_;
            uVar10 = puVar7[2];
            uVar15 = puVar7[5];
            puVar7[2] = local_c0;
            *(undefined4 *)(puVar7 + 5) = (undefined4)local_a8;
            uVar9 = puVar7[4];
            puVar7[4] = local_b0;
            *(undefined4 *)((long)puVar7 + 0x2c) = local_a8._4_4_;
            local_d0 = uVar11;
            local_c8 = uVar1;
            local_c0 = uVar10;
            local_b8 = uVar14;
            local_b0 = uVar9;
            local_a8 = uVar15;
            FUN_0122c6f4(&local_d0);
            lVar6 = lVar6 + 8;
          } while ((ulong)uVar3 * 8 != lVar6);
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != uVar2);
  }
  return;
}

