// rea decompile_all
// name: FUN_013675e4
// address: 0x13675e4
// body: available
// range: 0x13675e4-0x136783b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013675e4(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,uint param_4)

{
  __shared_count *this;
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  *param_1 = &PTR_FUN_014007f0;
  param_1[1] = 0xffffffffffffffff;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0x22) = 1;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[2] = param_1 + 6;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[3] = param_1 + 0x22;
  param_1[4] = param_1 + 0x22;
  *(undefined2 *)(param_1 + 0x24) = 0x2a02;
  *(undefined1 *)((long)param_1 + 0x122) = 0;
  if (param_1 != param_2) {
                    /* try { // try from 01367674 to 0136767f has its CatchHandler @ 0136783c */
    FUN_0137938c(param_1 + 2,param_2[2],param_2[3]);
  }
  lVar2 = param_1[2];
  lVar1 = param_1[3];
  if (lVar1 != lVar2) {
    uVar3 = 0;
    do {
      this = *(__shared_count **)(lVar2 + uVar3 * 8);
      if (this != (__shared_count *)0x0) {
        std::__ndk1::__shared_count::__add_shared(this);
        lVar2 = param_1[2];
        lVar1 = param_1[3];
      }
      uVar3 = (ulong)((int)uVar3 + 1);
    } while (uVar3 < (ulong)(lVar1 - lVar2 >> 3));
  }
  if ((param_4 >> 3 & 1) != 0) {
                    /* try { // try from 013676bc to 0136781f has its CatchHandler @ 01367844 */
    FUN_013678d0(param_1,param_3);
    FUN_01367a10(param_1,param_3);
  }
  if ((param_4 & 1) != 0) {
    FUN_01367b50(param_1,param_3);
    FUN_01367c90(param_1,param_3);
    FUN_01367dd0(param_1,param_3);
    FUN_01367f10(param_1,param_3);
    FUN_01368050(param_1,param_3);
    FUN_01368190(param_1,param_3);
  }
  if ((param_4 >> 4 & 1) != 0) {
    FUN_013682d0(param_1,param_3);
    FUN_01368410(param_1,param_3);
    FUN_01368550(param_1,param_3);
    FUN_01368690(param_1,param_3);
    FUN_013687d0(param_1,param_3);
    FUN_01368910(param_1,param_3);
    FUN_01368a50(param_1,param_3);
    FUN_01368b90(param_1,param_3);
  }
  if ((param_4 >> 1 & 1) != 0) {
    FUN_01368cd0(param_1,param_3);
    FUN_01368e10(param_1,param_3);
    FUN_01368f50(param_1,param_3);
    FUN_01369090(param_1,param_3);
    FUN_013691d0(param_1,param_3);
    FUN_01369310(param_1,param_3);
  }
  if ((param_4 >> 2 & 1) != 0) {
    FUN_01369450(param_1,param_3);
    FUN_01369590(param_1,param_3);
    FUN_013696d0(param_1,param_3);
    FUN_01369810(param_1,param_3);
  }
  if ((param_4 >> 5 & 1) != 0) {
    FUN_01369950(param_1,param_3);
    FUN_01369a90(param_1,param_3);
  }
  return;
}

