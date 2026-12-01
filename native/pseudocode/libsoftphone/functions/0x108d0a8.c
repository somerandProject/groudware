// rea decompile_all
// name: FUN_0108d0a8
// address: 0x108d0a8
// body: available
// range: 0x108d0a8-0x108d24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0108d0a8(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  uint *local_50;
  undefined4 local_48;
  
  uVar1 = *param_2;
  lVar4 = *(long *)(param_2 + 0x12);
  *(undefined1 *)((long)param_2 + (long)(int)uVar1 + 4) = 0x80;
  uVar2 = *param_2;
  *param_2 = uVar2 + 1;
  if (0x37 < (int)uVar2) {
    if (uVar2 != 0x3f) {
      memset((void *)((long)param_2 + (ulong)(uVar2 + 1) + 4),0,0x3f - (long)(int)uVar2);
    }
    local_50 = param_2 + 1;
    *param_2 = 0;
    local_48 = 0x40;
    FUN_0108c068(param_2,&local_50);
  }
  local_48 = 0x40;
  local_50 = param_2 + 1;
  plVar3 = (long *)FUN_0104a744(&local_50,0x38,((long)(int)uVar1 + lVar4 * 0x40) * 8,8);
  uVar1 = *param_2;
  if (uVar1 != 0x38) {
    memset((void *)(*plVar3 + (long)(int)uVar1),0,(long)(int)(0x38 - uVar1));
  }
  *param_2 = 0;
  local_48 = 0x40;
  local_50 = param_2 + 1;
  FUN_0108c068(param_2,&local_50);
  uVar1 = param_2[0x18];
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  local_48 = 0x14;
  local_50 = param_1;
  FUN_0104a664(&local_50,0x10,uVar1,4);
  FUN_0104a664(&local_50,0xc,param_2[0x17],4);
  FUN_0104a664(&local_50,8,param_2[0x16],4);
  FUN_0104a664(&local_50,4,param_2[0x15],4);
  FUN_0104a664(&local_50,0,param_2[0x14],4);
  *param_2 = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x16] = 0x98badcfe;
  param_2[0x17] = 0x10325476;
  param_2[0x14] = 0x67452301;
  param_2[0x15] = 0xefcdab89;
  param_2[0x18] = 0xc3d2e1f0;
  return;
}

