// rea decompile_all
// name: FUN_00be6c84
// address: 0xbe6c84
// body: available
// range: 0xbe6c84-0xbe6e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00be6c84(undefined8 *param_1)

{
  long *plVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar13 [16];
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  double dVar17;
  undefined4 local_38;
  undefined8 local_34;
  int local_2c;
  undefined4 uStack_28;
  
  if (param_1[0xc] != 0) {
    FUN_0130aca0();
    param_1[0xc] = 0;
  }
  if (*(int *)(param_1 + 7) != -1) {
    FUN_010aada0(*param_1);
    *(undefined4 *)(param_1 + 7) = 0xffffffff;
  }
  uVar2 = *(uint *)(param_1 + 0xb);
  uVar3 = (ulong)uVar2;
  local_34 = 0;
  local_38 = *(undefined4 *)((long)param_1 + 0x44);
  uStack_28 = *(undefined4 *)(param_1 + 0xd);
  local_2c = 0;
  if (0 < (int)uVar2) {
    lVar5 = param_1[10];
    dVar10 = 0.0;
    uVar7 = 0;
    plVar6 = (long *)(lVar5 + 0x18);
    uVar9 = uVar3;
    do {
      if (*plVar6 != 0) {
        uVar7 = uVar7 + 1;
        local_34 = (ulong)uVar7;
        dVar10 = dVar10 + (double)(*plVar6 - plVar6[-1]);
      }
      plVar6 = plVar6 + 4;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
    if (0 < (int)uVar7) {
      dVar10 = dVar10 / (double)(int)uVar7;
      if ((int)uVar2 < 1) {
        dVar11 = 0.0;
      }
      else {
        if (uVar2 < 5) {
          dVar11 = 0.0;
          lVar8 = 0;
        }
        else {
          dVar11 = 0.0;
          uVar9 = 4;
          if ((uVar2 & 3) != 0) {
            uVar9 = uVar3 & 3;
          }
          lVar8 = uVar3 - uVar9;
          plVar6 = (long *)(lVar5 + 0x50);
          lVar4 = lVar8;
          do {
            lVar4 = lVar4 + -4;
            auVar13._0_8_ = plVar6[-7] - plVar6[-8];
            auVar13._8_8_ = plVar6[-3] - plVar6[-4];
            auVar16._0_8_ = plVar6[1] - *plVar6;
            auVar16._8_8_ = plVar6[5] - plVar6[4];
            auVar13 = NEON_scvtf(auVar13,8);
            auVar16 = NEON_scvtf(auVar16,8);
            dVar12 = auVar13._0_8_ - dVar10;
            dVar14 = auVar13._8_8_ - dVar10;
            dVar15 = auVar16._0_8_ - dVar10;
            dVar17 = auVar16._8_8_ - dVar10;
            dVar11 = dVar11 + dVar12 * dVar12 + dVar14 * dVar14 + dVar15 * dVar15 + dVar17 * dVar17;
            plVar6 = plVar6 + 0x10;
          } while (lVar4 != 0);
        }
        lVar4 = uVar3 - lVar8;
        plVar6 = (long *)(lVar5 + lVar8 * 0x20 + 0x18);
        do {
          plVar1 = plVar6 + -1;
          lVar5 = *plVar6;
          plVar6 = plVar6 + 4;
          lVar4 = lVar4 + -1;
          dVar12 = (double)(lVar5 - *plVar1) - dVar10;
          dVar11 = dVar11 + dVar12 * dVar12;
        } while (lVar4 != 0);
      }
      dVar10 = dVar10 / 1000.0;
      dVar12 = dVar10 + -0.5;
      if (0.0 <= dVar10) {
        dVar12 = dVar10 + 0.5;
      }
      local_2c = (int)(SQRT(dVar11 / (double)(int)uVar7) / 1000.0 + 0.5);
      local_34 = CONCAT44((int)(double)(long)dVar12,(undefined4)local_34);
    }
  }
  *(undefined4 *)(param_1 + 0xb) = 0;
  (*(code *)**(undefined8 **)param_1[6])((undefined8 *)param_1[6],1,&local_38);
  return;
}

