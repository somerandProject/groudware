// rea decompile_all
// name: FUN_01369df8
// address: 0x1369df8
// body: available
// range: 0x1369df8-0x1369e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1369e9c to 0x13a7a00 std::__ndk1::__shared_count::~__shared_count (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01369df8(__shared_count *param_1)

{
  __shared_count *p_Var1;
  __shared_count *p_Var2;
  __shared_count *p_Var3;
  ulong uVar4;
  
  p_Var2 = *(__shared_count **)(param_1 + 0x18);
  *(undefined ***)param_1 = &PTR_FUN_014007f0;
  if (p_Var2 != *(__shared_count **)(param_1 + 0x10)) {
    uVar4 = 0;
    p_Var1 = *(__shared_count **)(param_1 + 0x10);
    p_Var3 = p_Var2;
    do {
      p_Var2 = p_Var1;
      if (*(__shared_count **)(p_Var2 + uVar4 * 8) != (__shared_count *)0x0) {
        std::__ndk1::__shared_count::__release_shared(*(__shared_count **)(p_Var2 + uVar4 * 8));
        p_Var2 = *(__shared_count **)(param_1 + 0x10);
        p_Var3 = *(__shared_count **)(param_1 + 0x18);
      }
      uVar4 = (ulong)((int)uVar4 + 1);
      p_Var1 = p_Var2;
    } while (uVar4 < (ulong)((long)p_Var3 - (long)p_Var2 >> 3));
  }
  if (((byte)param_1[0x120] & 1) != 0) {
    operator_delete(*(void **)(param_1 + 0x130));
    p_Var2 = *(__shared_count **)(param_1 + 0x10);
  }
  if (p_Var2 != (__shared_count *)0x0) {
    *(__shared_count **)(param_1 + 0x18) = p_Var2;
    if (p_Var2 == param_1 + 0x30) {
      param_1[0x110] = (__shared_count)0x0;
    }
    else {
      operator_delete(p_Var2);
    }
  }
  std::__ndk1::__shared_count::~__shared_count(param_1);
  return;
}

