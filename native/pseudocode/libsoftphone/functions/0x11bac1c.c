// rea decompile_all
// name: FUN_011bac1c
// address: 0x11bac1c
// body: available
// range: 0x11bac1c-0x11bae07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11bae04 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_011bac1c(undefined8 *param_1,undefined2 param_2,undefined4 param_3,long param_4)

{
  char *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 *local_50;
  undefined4 local_48;
  
  switch(param_3) {
  case 1:
    (*(code *)**(undefined8 **)param_1[0x84])();
    *param_1 = &PTR_LAB_013f6a40;
    break;
  case 2:
    (*(code *)**(undefined8 **)param_1[0x84])();
    *param_1 = &PTR_LAB_013f6a70;
    local_48 = 0x10;
    local_50 = auStack_70;
    (**(code **)(**(long **)(param_4 + 0x298) + 0x10))
              (auStack_60,*(long **)(param_4 + 0x298),&local_50);
    local_48 = 0x10;
    local_50 = auStack_70;
    FUN_01203240(param_1 + 1,&local_50);
    break;
  case 3:
    (*(code *)**(undefined8 **)param_1[0x84])();
    FUN_011bb2cc(param_1,param_2,param_4);
    break;
  case 4:
    (*(code *)**(undefined8 **)param_1[0x84])();
    FUN_011bb638(param_1,param_2,param_4);
    break;
  case 5:
    (*(code *)**(undefined8 **)param_1[0x84])();
    FUN_011bba70(param_1,param_2,param_4);
    break;
  case 6:
    (*(code *)**(undefined8 **)param_1[0x84])();
    FUN_011bbcc4(param_1,param_2,param_4);
    break;
  case 7:
    (*(code *)**(undefined8 **)param_1[0x84])();
    FUN_011bbfa8(param_1,param_2,param_4);
    break;
  default:
    local_78 = 0x20;
    local_80 = "Unsupported TLS cipher algorithm";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_80,"/builds/master/acrobits/ali/src/ali_protocol_tls_record_encryptor.cpp",
                 0x5000000045);
  }
  param_1[0x84] = param_1;
  return param_1;
}

