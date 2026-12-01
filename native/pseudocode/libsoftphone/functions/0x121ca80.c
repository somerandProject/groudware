// rea decompile_all
// name: FUN_0121ca80
// address: 0x121ca80
// body: available
// range: 0x121ca80-0x121cbbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0121cb84) */

void FUN_0121ca80(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  wchar_t local_24;
  
  pwVar3 = (wchar_t *)*param_1;
  pwVar5 = (wchar_t *)((long)param_2 + 0xc);
  pwVar4 = (wchar_t *)*param_2;
  if (pwVar3 == (wchar_t *)((long)param_1 + 0xc)) {
    if (pwVar4 == pwVar5) {
      uVar1 = *(undefined4 *)(param_2 + 1);
      *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 1);
      *(undefined4 *)(param_1 + 1) = uVar1;
      wVar2 = *(wchar_t *)((long)param_2 + 0xc);
      *(wchar_t *)((long)param_2 + 0xc) = *pwVar3;
      *pwVar3 = wVar2;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 1);
      local_24 = *pwVar3;
      *param_1 = pwVar4;
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
      *pwVar3 = *(wchar_t *)((long)param_2 + 0xc);
      *param_2 = pwVar5;
      *(undefined4 *)(param_2 + 1) = uVar1;
      *(wchar_t *)((long)param_2 + 0xc) = local_24;
                    /* try { // try from 0121cb1c to 0121cb2b has its CatchHandler @ 0121cbc4 */
      wmemset(&local_24,L'\0',1);
    }
  }
  else if (pwVar4 == pwVar5) {
    uVar1 = *(undefined4 *)(param_2 + 1);
    local_24 = *pwVar4;
    *param_2 = pwVar3;
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 1);
    *pwVar4 = *(wchar_t *)((long)param_1 + 0xc);
    *param_1 = (wchar_t *)((long)param_1 + 0xc);
    *(undefined4 *)(param_1 + 1) = uVar1;
    *(wchar_t *)((long)param_1 + 0xc) = local_24;
                    /* try { // try from 0121cb68 to 0121cb77 has its CatchHandler @ 0121cbc0 */
    wmemset(&local_24,L'\0',1);
  }
  else {
    *param_1 = pwVar4;
    *param_2 = pwVar3;
    uVar1 = *(undefined4 *)(param_1 + 1);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(param_2 + 1) = uVar1;
    uVar1 = *(undefined4 *)((long)param_1 + 0xc);
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *(undefined4 *)((long)param_2 + 0xc) = uVar1;
  }
  return;
}

