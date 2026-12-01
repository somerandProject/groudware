// rea decompile_all
// name: FUN_011b67cc
// address: 0x11b67cc
// body: available
// range: 0x11b67cc-0x11b6acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11b6acc to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_011b67cc(undefined8 *param_1,undefined4 param_2,long param_3)

{
  char *local_a0;
  undefined4 local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 auStack_60 [16];
  undefined1 **local_50;
  undefined4 local_48;
  
  switch(param_2) {
  case 1:
    (*(code *)**(undefined8 **)param_1[0x43])();
    *(undefined4 *)(param_1 + 1) = 0;
    *param_1 = &PTR_LAB_013f66d8;
    break;
  case 2:
    (*(code *)**(undefined8 **)param_1[0x43])();
    *(undefined4 *)(param_1 + 1) = 0x10;
    *param_1 = &PTR_LAB_013f6718;
    local_88 = 0x10;
    local_90 = auStack_60;
    (**(code **)(**(long **)(param_3 + 0x298) + 0x10))
              (&local_50,*(long **)(param_3 + 0x298),&local_90);
    FUN_0108a8fc(param_1 + 2);
    local_88 = 0x10;
    param_1[0x1b] = 0;
    param_1[0x1a] = 0;
    param_1[0x1d] = 0;
    param_1[0x1c] = 0;
    param_1[0x17] = 0;
    param_1[0x16] = 0;
    param_1[0x19] = 0;
    param_1[0x18] = 0;
    param_1[0x13] = 0;
    param_1[0x12] = 0;
    param_1[0x15] = 0;
    param_1[0x14] = 0;
    param_1[0xf] = 0;
    param_1[0xe] = 0;
    param_1[0x11] = 0;
    param_1[0x10] = 0;
    local_90 = auStack_60;
    FUN_01084c90(param_1 + 2,&local_90);
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    break;
  case 3:
    (*(code *)**(undefined8 **)param_1[0x43])();
    *(undefined4 *)(param_1 + 1) = 0x14;
    *param_1 = &PTR_LAB_013f6758;
    local_48 = 0x14;
    local_50 = &local_90;
    (**(code **)(**(long **)(param_3 + 0x298) + 0x10))
              (auStack_60,*(long **)(param_3 + 0x298),&local_50);
    FUN_0108be20(param_1 + 2);
    local_48 = 0x14;
    param_1[0x1e] = 0;
    param_1[0x1d] = 0;
    param_1[0x1c] = 0;
    param_1[0x1b] = 0;
    param_1[0x1a] = 0;
    param_1[0x19] = 0;
    param_1[0x18] = 0;
    param_1[0x17] = 0;
    param_1[0x16] = 0;
    param_1[0x15] = 0;
    param_1[0x14] = 0;
    param_1[0x13] = 0;
    param_1[0x12] = 0;
    param_1[0x11] = 0;
    param_1[0x10] = 0;
    param_1[0xf] = 0;
    local_50 = &local_90;
    FUN_00afb5ec(param_1 + 2,&local_50);
    param_1[0x1f] = 0;
    param_1[0x20] = 0;
    *(undefined4 *)(param_1 + 0x21) = 0;
    break;
  case 4:
    (*(code *)**(undefined8 **)param_1[0x43])();
    *(undefined4 *)(param_1 + 1) = 0x20;
    *param_1 = &PTR_LAB_013f6798;
    local_48 = 0x20;
    local_50 = &local_90;
    (**(code **)(**(long **)(param_3 + 0x298) + 0x10))
              (auStack_60,*(long **)(param_3 + 0x298),&local_50);
    FUN_0108d52c(param_1 + 2);
    local_48 = 0x20;
    param_1[0x1d] = 0;
    param_1[0x1c] = 0;
    param_1[0x1f] = 0;
    param_1[0x1e] = 0;
    param_1[0x19] = 0;
    param_1[0x18] = 0;
    param_1[0x1b] = 0;
    param_1[0x1a] = 0;
    param_1[0x15] = 0;
    param_1[0x14] = 0;
    param_1[0x17] = 0;
    param_1[0x16] = 0;
    param_1[0x11] = 0;
    param_1[0x10] = 0;
    param_1[0x13] = 0;
    param_1[0x12] = 0;
    local_50 = &local_90;
    FUN_00d22f14(param_1 + 2,&local_50);
    param_1[0x21] = 0;
    param_1[0x20] = 0;
    param_1[0x23] = 0;
    param_1[0x22] = 0;
    break;
  case 5:
    (*(code *)**(undefined8 **)param_1[0x43])();
    *(undefined4 *)(param_1 + 1) = 0x30;
    *param_1 = &PTR_LAB_013f67d8;
    local_48 = 0x30;
    local_50 = &local_90;
    (**(code **)(**(long **)(param_3 + 0x298) + 0x10))
              (auStack_60,*(long **)(param_3 + 0x298),&local_50);
    FUN_0108d820(param_1 + 2);
    local_48 = 0x30;
    param_1[0x39] = 0;
    param_1[0x38] = 0;
    param_1[0x3b] = 0;
    param_1[0x3a] = 0;
    param_1[0x35] = 0;
    param_1[0x34] = 0;
    param_1[0x37] = 0;
    param_1[0x36] = 0;
    param_1[0x31] = 0;
    param_1[0x30] = 0;
    param_1[0x33] = 0;
    param_1[0x32] = 0;
    param_1[0x2d] = 0;
    param_1[0x2c] = 0;
    param_1[0x2f] = 0;
    param_1[0x2e] = 0;
    param_1[0x29] = 0;
    param_1[0x28] = 0;
    param_1[0x2b] = 0;
    param_1[0x2a] = 0;
    param_1[0x25] = 0;
    param_1[0x24] = 0;
    param_1[0x27] = 0;
    param_1[0x26] = 0;
    param_1[0x21] = 0;
    param_1[0x20] = 0;
    param_1[0x23] = 0;
    param_1[0x22] = 0;
    param_1[0x1d] = 0;
    param_1[0x1c] = 0;
    param_1[0x1f] = 0;
    param_1[0x1e] = 0;
    local_50 = &local_90;
    FUN_00d259d0(param_1 + 2,&local_50);
    param_1[0x3f] = 0;
    param_1[0x3e] = 0;
    param_1[0x41] = 0;
    param_1[0x40] = 0;
    param_1[0x3d] = 0;
    param_1[0x3c] = 0;
    break;
  default:
    local_98 = 0x1d;
    local_a0 = "Unsupported TLS MAC algorithm";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_a0,"/builds/master/acrobits/ali/src/ali_protocol_tls_mac.cpp",0x4000000038);
  }
  param_1[0x43] = param_1;
  return param_1;
}

