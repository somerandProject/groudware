// rea decompile_all
// name: FUN_011d502c
// address: 0x11d502c
// body: available
// range: 0x11d502c-0x11d536b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011d502c(undefined8 param_1,undefined8 param_2,long *param_3)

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
  undefined1 *local_1510;
  undefined4 local_1508;
  undefined8 local_1500;
  undefined4 local_14f8;
  undefined1 *local_14f0;
  undefined4 local_14e8;
  undefined1 *local_14e0;
  undefined4 local_14d8;
  undefined8 local_14d0;
  undefined4 local_14c8;
  undefined1 *local_14c0;
  undefined4 local_14b8;
  undefined8 local_14b0;
  undefined4 local_14a8;
  undefined1 *local_14a0;
  undefined4 local_1498;
  uint auStack_1490 [255];
  undefined1 local_1094 [12];
  undefined1 auStack_1088 [1024];
  undefined4 local_c88;
  undefined1 auStack_c80 [1032];
  undefined1 auStack_878 [1024];
  uint local_478 [2];
  long local_470;
  long local_468;
  undefined1 local_74 [4];
  undefined1 local_70 [16];
  
  memset(auStack_1088,0,0x400);
  local_c88 = 1;
  local_1498 = 0x101;
  local_14a8 = 0x81;
  local_14b0 = param_2;
  local_14a0 = auStack_878;
  FUN_0109c140(&local_14a0,&local_14b0);
  local_14c0 = auStack_c80;
  local_14b8 = 0x101;
  local_14c8 = 0x81;
  local_14d0 = param_1;
  FUN_0109c140(&local_14c0,&local_14d0);
  local_470 = *param_3;
  lVar17 = param_3[1];
  local_468 = lVar17;
  iVar5 = FUN_0109c3a4(&local_470);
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
            memcpy(auStack_1490,auStack_878,0x404);
            memset(&local_470,0,0x404);
            lVar17 = 0x101;
            lVar11 = 0x100;
            puVar6 = local_1094;
            puVar9 = local_74;
            do {
              lVar8 = lVar17 * 2;
              lVar17 = lVar17 + -1;
              uVar13 = (ulong)auStack_1490[lVar17];
              uVar12 = (ulong)local_478[lVar8 + -0x100] + uVar13 * uVar13;
              local_478[lVar8 + -0x100] = (uint)uVar12;
              if (lVar8 != 0x102) {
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
            } while (lVar17 != 0x80);
            memcpy(auStack_1490,&local_470,0x404);
            memcpy(auStack_878,auStack_c80,0x404);
            local_14d8 = 0x101;
            local_14e0 = auStack_878;
            FUN_011d536c(auStack_1490,&local_14e0);
          }
          memcpy(auStack_1490,auStack_1088,0x404);
          memset(&local_470,0,0x404);
          puVar6 = local_70;
          lVar17 = 0x101;
          do {
            lVar8 = lVar17 + -1;
            uVar12 = 0;
            uVar3 = auStack_1490[lVar8];
            lVar11 = 0;
            do {
              lVar10 = lVar11 + -1;
              uVar13 = uVar12 + *(uint *)(puVar6 + lVar11 * 4) +
                       (ulong)local_478[lVar11] * (ulong)uVar3;
              uVar12 = uVar13 >> 0x20;
              *(int *)(puVar6 + lVar11 * 4) = (int)uVar13;
              lVar11 = lVar10;
            } while (lVar17 + lVar10 != 0);
            puVar6 = puVar6 + -4;
            lVar17 = lVar8;
          } while (lVar8 != 0);
          memcpy(auStack_1490,&local_470,0x404);
          memcpy(auStack_1088,auStack_c80,0x404);
          local_14f0 = auStack_1088;
          local_14e8 = 0x101;
          FUN_011d536c(auStack_1490,&local_14f0);
          iVar16 = 0;
        }
        uVar15 = uVar15 << 1;
        iVar16 = iVar16 + 1;
      } while (uVar15 != 0);
      uVar7 = uVar7 + 1;
    } while (uVar7 != iVar4 - iVar5);
  }
  local_1508 = 0x101;
  local_14f8 = 0x81;
  local_1510 = auStack_1088;
  local_1500 = param_2;
  FUN_0109c140(&local_1500,&local_1510);
  return param_2;
}

