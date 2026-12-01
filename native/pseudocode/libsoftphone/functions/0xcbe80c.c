// rea decompile_all
// name: FUN_00cbe80c
// address: 0xcbe80c
// body: available
// range: 0xcbe80c-0xcbe997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cbe954) */

void FUN_00cbe80c(long param_1,undefined2 *param_2,uint param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_90 [16];
  
  if (0 < (int)param_3) {
    uVar5 = (ulong)param_3;
    do {
      FUN_01202668(auStack_90,0);
      lVar4 = FUN_01181944(param_1,auStack_90);
      iVar2 = *(int *)(param_1 + 8);
      fVar10 = (float)-iVar2 * 3.0517578e-05;
      uVar3 = FUN_01202580(lVar4 + 4);
      fVar6 = *(float *)(param_1 + 0xc);
      fVar7 = *(float *)(param_1 + 0x14);
      fVar8 = *(float *)(param_1 + 0x18);
      *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x10);
      *(float *)(param_1 + 0x18) = fVar7;
      fVar11 = *(float *)(param_1 + 0x1c);
      fVar9 = *(float *)(param_1 + 0x20);
      *(float *)(param_1 + 0x1c) = fVar8;
      *(float *)(param_1 + 0x20) = fVar11;
      fVar7 = (fVar10 + ((float)iVar2 * 3.0517578e-05 - fVar10) * (float)uVar3 * 2.3283064e-10) -
              (*(float *)(param_1 + 0x10) * 0.10066729 + fVar6 * -0.9191479 + fVar7 * 0.08943641 +
               fVar8 * -0.21879491 + fVar11 * -0.18546133 + fVar9 * 0.15041);
      fVar8 = fVar7 * 32768.0;
      *(float *)(param_1 + 0xc) = fVar7;
      *(float *)(param_1 + 0x10) = fVar6;
      fVar7 = -0.5;
      if (0.0 <= fVar8) {
        fVar7 = 0.5;
      }
      fVar8 = fVar8 + fVar7;
      uVar1 = 0x8000;
      if (-32768.0 <= fVar8) {
        uVar1 = (short)(int)fVar8;
      }
      uVar5 = uVar5 - 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
    } while (uVar5 != 0);
  }
  return;
}

