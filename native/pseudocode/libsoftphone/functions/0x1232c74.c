// rea decompile_all
// name: FUN_01232c74
// address: 0x1232c74
// body: available
// range: 0x1232c74-0x1232de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01232c74(undefined8 *param_1,uint param_2,long *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *local_40;
  undefined4 local_38;
  undefined8 *local_30;
  undefined4 local_28;
  
  *param_1 = 0;
  param_1[0x19] = 0;
  lVar9 = param_3[1];
  *(uint *)(param_1 + 0x2b) = param_2;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x1a] = (long)(int)(param_2 ^ 0x1010000) ^ (long)(int)lVar9 << 8;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  uVar4 = *(uint *)(param_3 + 1);
  if (uVar4 == 0) {
    uVar6 = 0;
  }
  else {
    uVar2 = uVar4 + 7;
    if (-1 < (int)uVar4) {
      uVar2 = uVar4;
    }
    uVar2 = (int)uVar2 >> 3;
    uVar7 = (ulong)uVar2;
    if (0xe < uVar4 + 7) {
      lVar9 = *param_3 + 3;
      puVar8 = param_1 + 0x1b;
      do {
        puVar1 = (undefined8 *)(lVar9 + -3);
        uVar7 = uVar7 - 1;
        lVar9 = lVar9 + 8;
        *puVar8 = *puVar1;
        puVar8 = puVar8 + 1;
      } while (uVar7 != 0);
    }
    if ((uVar4 & 7) != 0) {
      uVar6 = FUN_0104a560(param_3,uVar2 * 8,uVar4 + uVar2 * -8);
      iVar5 = (int)param_3[1];
      iVar3 = iVar5 + 7;
      if (-1 < iVar5) {
        iVar3 = iVar5;
      }
      param_1[(long)(iVar3 >> 3) + 0x1b] = uVar6;
    }
    uVar6 = 0x80;
    param_1[0x19] = 0x80;
  }
  local_40 = param_1 + 1;
  *param_1 = uVar6;
  local_30 = param_1 + 0x1b;
  local_38 = 0x10;
  local_28 = 0x10;
  FUN_006b2168(&local_40,&local_30);
  param_1[0x13] = 0x3c6ef372fe94f82b;
  param_1[0x12] = 0xbb67ae8584caa73b;
  param_1[0x15] = 0x510e527fade682d1;
  param_1[0x14] = 0xa54ff53a5f1d36f1;
  param_1[0x17] = 0x1f83d9abfb41bd6b;
  param_1[0x16] = 0x9b05688c2b3e6c1f;
  param_1[0x11] = param_1[0x1a] ^ 0x6a09e667f3bcc908;
  param_1[0x18] = 0x5be0cd19137e2179;
  return;
}

