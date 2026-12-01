// rea decompile_all
// name: FUN_00bb11ac
// address: 0xbb11ac
// body: available
// range: 0xbb11ac-0xbb124b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb11ac(void)

{
  _union_1457 local_40;
  undefined8 uStack_38;
  ulong auStack_30 [2];
  
  sigemptyset((sigset_t *)&local_40);
  sigaddset((sigset_t *)&local_40,0xd);
  sigprocmask(0,(sigset_t *)&local_40,(sigset_t *)0x0);
  sigemptyset((sigset_t *)&local_40);
  sigaddset((sigset_t *)&local_40,0xd);
  pthread_sigmask(0,(__sigset_t *)&local_40,(__sigset_t *)0x0);
  local_40.sa_handler = (__sighandler_t)0x0;
  auStack_30[1] = 0;
  auStack_30[0] = 0;
  uStack_38 = 1;
  sigemptyset((sigset_t *)auStack_30);
  sigaction(0xd,(sigaction *)&local_40,(sigaction *)0x0);
  signal(0xd,(__sighandler_t)0x1);
  return;
}

