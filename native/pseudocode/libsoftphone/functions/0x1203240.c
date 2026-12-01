// rea decompile_all
// name: FUN_01203240
// address: 0x1203240
// body: available
// range: 0x1203240-0x1203343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01203240(undefined8 *param_1,long *param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  
  lVar4 = 0;
  uVar6 = 0;
  iVar5 = 0;
  *(undefined2 *)(param_1 + 0x20) = 0;
  param_1[1] = 0xf0e0d0c0b0a0908;
  *param_1 = 0x706050403020100;
  param_1[3] = 0x1f1e1d1c1b1a1918;
  param_1[2] = 0x1716151413121110;
  param_1[5] = 0x2f2e2d2c2b2a2928;
  param_1[4] = 0x2726252423222120;
  param_1[7] = 0x3f3e3d3c3b3a3938;
  param_1[6] = 0x3736353433323130;
  param_1[9] = 0x4f4e4d4c4b4a4948;
  param_1[8] = 0x4746454443424140;
  param_1[0xb] = 0x5f5e5d5c5b5a5958;
  param_1[10] = 0x5756555453525150;
  param_1[0xd] = 0x6f6e6d6c6b6a6968;
  param_1[0xc] = 0x6766656463626160;
  param_1[0xf] = 0x7f7e7d7c7b7a7978;
  param_1[0xe] = 0x7776757473727170;
  param_1[0x11] = 0x8f8e8d8c8b8a8988;
  param_1[0x10] = 0x8786858483828180;
  param_1[0x13] = 0x9f9e9d9c9b9a9998;
  param_1[0x12] = 0x9796959493929190;
  param_1[0x15] = 0xafaeadacabaaa9a8;
  param_1[0x14] = 0xa7a6a5a4a3a2a1a0;
  param_1[0x17] = 0xbfbebdbcbbbab9b8;
  param_1[0x16] = 0xb7b6b5b4b3b2b1b0;
  param_1[0x19] = 0xcfcecdcccbcac9c8;
  param_1[0x18] = 0xc7c6c5c4c3c2c1c0;
  param_1[0x1b] = 0xdfdedddcdbdad9d8;
  param_1[0x1a] = 0xd7d6d5d4d3d2d1d0;
  param_1[0x1d] = 0xefeeedecebeae9e8;
  param_1[0x1c] = 0xe7e6e5e4e3e2e1e0;
  param_1[0x1f] = 0xfffefdfcfbfaf9f8;
  param_1[0x1e] = 0xf7f6f5f4f3f2f1f0;
  do {
    bVar2 = *(byte *)((long)param_1 + lVar4);
    uVar6 = (ulong)(uint)((int)((int)uVar6 + (uint)*(byte *)(*param_2 + (long)iVar5) + (uint)bVar2)
                         % 0x100);
    *(undefined1 *)((long)param_1 + lVar4) = *(undefined1 *)((long)param_1 + uVar6);
    lVar4 = lVar4 + 1;
    *(byte *)((long)param_1 + uVar6) = bVar2;
    iVar1 = (int)param_2[1];
    iVar3 = 0;
    if (iVar1 != 0) {
      iVar3 = (iVar5 + 1) / iVar1;
    }
    iVar5 = (iVar5 + 1) - iVar3 * iVar1;
  } while (lVar4 != 0x100);
  return;
}

