// rea decompile_all
// name: FUN_00d2b55c
// address: 0xd2b55c
// body: available
// range: 0xd2b55c-0xd2b87b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d2b55c(undefined8 param_1,undefined8 param_2,long *param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  long lVar8;
  undefined1 *puVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  undefined1 *local_1010;
  undefined4 local_1008;
  undefined8 local_1000;
  undefined4 local_ff8;
  undefined1 *local_ff0;
  undefined4 local_fe8;
  undefined1 *local_fe0;
  undefined4 local_fd8;
  undefined8 local_fd0;
  undefined4 local_fc8;
  undefined1 *local_fc0;
  undefined4 local_fb8;
  undefined8 local_fb0;
  undefined4 local_fa8;
  undefined1 *local_fa0;
  undefined4 local_f98;
  uint auStack_f90 [191];
  undefined1 local_c94 [12];
  undefined1 auStack_c88 [768];
  undefined4 local_988;
  undefined1 auStack_980 [776];
  undefined1 auStack_678 [768];
  uint local_378 [2];
  long local_370;
  long local_368;
  undefined1 local_74 [4];
  undefined1 local_70 [16];
  
  memset(auStack_c88,0,0x300);
  local_988 = 1;
  local_f98 = 0xc1;
  local_fa8 = 0x61;
  local_fb0 = param_2;
  local_fa0 = auStack_678;
  FUN_0109c140(&local_fa0,&local_fb0);
  local_fc0 = auStack_980;
  local_fb8 = 0xc1;
  local_fc8 = 0x61;
  local_fd0 = param_1;
  FUN_0109c140(&local_fc0,&local_fd0);
  local_370 = *param_3;
  lVar17 = param_3[1];
  local_368 = lVar17;
  iVar5 = FUN_0109c3a4(&local_370);
  iVar4 = (int)lVar17;
  if (iVar4 != iVar5) {
    iVar16 = 0;
    uVar7 = 0;
    do {
      uVar15 = 1;
      uVar2 = *(uint *)(*param_3 + (long)(int)((int)param_3[1] + ~uVar7) * 4);
      do {
        if ((uVar15 & uVar2) != 0) {
          for (; iVar16 != 0; iVar16 = iVar16 + -1) {
            memcpy(auStack_f90,auStack_678,0x304);
            memset(&local_370,0,0x304);
            lVar17 = 0xc1;
            lVar11 = 0xc0;
            puVar6 = local_c94;
            puVar9 = local_74;
            do {
              lVar8 = lVar17 * 2;
              lVar17 = lVar17 + -1;
              uVar13 = (ulong)auStack_f90[lVar17];
              uVar12 = (ulong)local_378[lVar8 + -0xc0] + uVar13 * uVar13;
              local_378[lVar8 + -0xc0] = (uint)uVar12;
              if (lVar8 != 0xc2) {
                lVar8 = 0;
                uVar14 = 0;
                do {
                  lVar10 = lVar8 * 4;
                  lVar8 = lVar8 + -1;
                  uVar12 = (ulong)*(uint *)(puVar9 + lVar10) + (uVar12 >> 0x20) +
                           *(uint *)(puVar6 + lVar10) * uVar13;
                  uVar1 = *(uint *)(puVar6 + lVar10) * uVar13 + uVar14 + (uVar12 & 0xffffffff);
                  uVar14 = uVar1 >> 0x20;
                  *(int *)(puVar9 + lVar10) = (int)uVar1;
                } while (lVar11 + lVar8 != 0);
              }
              lVar11 = lVar11 + -2;
              puVar9 = puVar9 + -8;
              puVar6 = puVar6 + -4;
            } while (lVar17 != 0x60);
            memcpy(auStack_f90,&local_370,0x304);
            memcpy(auStack_678,auStack_980,0x304);
            local_fd8 = 0xc1;
            local_fe0 = auStack_678;
            FUN_00d2b87c(auStack_f90,&local_fe0);
          }
          memcpy(auStack_f90,auStack_c88,0x304);
          memset(&local_370,0,0x304);
          puVar6 = local_70;
          lVar17 = 0xc1;
          do {
            lVar8 = lVar17 + -1;
            uVar12 = 0;
            uVar3 = auStack_f90[lVar8];
            lVar11 = 0;
            do {
              lVar10 = lVar11 + -1;
              uVar13 = uVar12 + *(uint *)(puVar6 + lVar11 * 4) +
                       (ulong)local_378[lVar11] * (ulong)uVar3;
              uVar12 = uVar13 >> 0x20;
              *(int *)(puVar6 + lVar11 * 4) = (int)uVar13;
              lVar11 = lVar10;
            } while (lVar17 + lVar10 != 0);
            puVar6 = puVar6 + -4;
            lVar17 = lVar8;
          } while (lVar8 != 0);
          memcpy(auStack_f90,&local_370,0x304);
          memcpy(auStack_c88,auStack_980,0x304);
          local_ff0 = auStack_c88;
          local_fe8 = 0xc1;
          FUN_00d2b87c(auStack_f90,&local_ff0);
          iVar16 = 0;
        }
        uVar15 = uVar15 << 1;
        iVar16 = iVar16 + 1;
      } while (uVar15 != 0);
      uVar7 = uVar7 + 1;
    } while (uVar7 != iVar4 - iVar5);
  }
  local_1008 = 0xc1;
  local_ff8 = 0x61;
  local_1010 = auStack_c88;
  local_1000 = param_2;
  FUN_0109c140(&local_1000,&local_1010);
  return param_2;
}

