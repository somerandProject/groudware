// rea decompile_all
// name: FUN_009e02b0
// address: 0x9e02b0
// body: available
// range: 0x9e02b0-0x9e056f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_009e02b0(undefined8 *param_1,long param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int *piVar4;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  cVar1 = *(char *)(param_2 + 0x3f);
  *param_1 = 0;
  param_1[1] = 0;
  if (cVar1 == '\0') {
                    /* try { // try from 009e02fc to 009e0303 has its CatchHandler @ 009e057c */
    FUN_009e05ac(&local_50,param_2 + 7U & 0xfffffffffffffff8);
                    /* try { // try from 009e0304 to 009e0337 has its CatchHandler @ 009e0590 */
    piVar4 = (int *)FUN_0073a84c(param_1,&PTR_DAT_013d1a20);
    if (*piVar4 != 3) {
      if (*piVar4 - 1U < 3) {
        FUN_01096c14(piVar4);
      }
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      piVar4[5] = 0;
      *piVar4 = 3;
    }
    uVar3 = local_48;
    uVar2 = local_50;
    if ((int *)&local_50 != piVar4 + 2) {
      local_50 = 0;
      local_48 = 0;
      local_40 = *(undefined8 *)(piVar4 + 2);
      local_38 = *(undefined8 *)(piVar4 + 4);
      *(undefined8 *)(piVar4 + 2) = uVar2;
      *(undefined8 *)(piVar4 + 4) = uVar3;
      FUN_006772d4(&local_40);
    }
    FUN_006772d4(&local_50);
    cVar1 = *(char *)(param_2 + 0x6f);
  }
  else {
    cVar1 = *(char *)(param_2 + 0x6f);
  }
  if (cVar1 == '\0') {
                    /* try { // try from 009e0398 to 009e039f has its CatchHandler @ 009e0578 */
    FUN_009e0850(&local_50,param_2 + 0x47U & 0xfffffffffffffff8);
                    /* try { // try from 009e03a0 to 009e03d3 has its CatchHandler @ 009e058c */
    piVar4 = (int *)FUN_0073a84c(param_1,&PTR_s_message_013d1a30);
    if (*piVar4 != 3) {
      if (*piVar4 - 1U < 3) {
        FUN_01096c14(piVar4);
      }
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      piVar4[5] = 0;
      *piVar4 = 3;
    }
    uVar3 = local_48;
    uVar2 = local_50;
    if ((int *)&local_50 != piVar4 + 2) {
      local_50 = 0;
      local_48 = 0;
      local_40 = *(undefined8 *)(piVar4 + 2);
      local_38 = *(undefined8 *)(piVar4 + 4);
      *(undefined8 *)(piVar4 + 2) = uVar2;
      *(undefined8 *)(piVar4 + 4) = uVar3;
      FUN_006772d4(&local_40);
    }
    FUN_006772d4(&local_50);
    cVar1 = *(char *)(param_2 + 0xaf);
  }
  else {
    cVar1 = *(char *)(param_2 + 0xaf);
  }
  if (cVar1 == '\0') {
                    /* try { // try from 009e0434 to 009e043b has its CatchHandler @ 009e0574 */
    FUN_009e05ac(&local_50,param_2 + 0x77U & 0xfffffffffffffff8);
                    /* try { // try from 009e043c to 009e046f has its CatchHandler @ 009e0588 */
    piVar4 = (int *)FUN_0073a84c(param_1,&PTR_s_smartCall_013d1a40);
    if (*piVar4 != 3) {
      if (*piVar4 - 1U < 3) {
        FUN_01096c14(piVar4);
      }
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      piVar4[5] = 0;
      *piVar4 = 3;
    }
    uVar3 = local_48;
    uVar2 = local_50;
    if ((int *)&local_50 != piVar4 + 2) {
      local_50 = 0;
      local_48 = 0;
      local_40 = *(undefined8 *)(piVar4 + 2);
      local_38 = *(undefined8 *)(piVar4 + 4);
      *(undefined8 *)(piVar4 + 2) = uVar2;
      *(undefined8 *)(piVar4 + 4) = uVar3;
      FUN_006772d4(&local_40);
    }
    FUN_006772d4(&local_50);
    cVar1 = *(char *)(param_2 + 0xdf);
  }
  else {
    cVar1 = *(char *)(param_2 + 0xdf);
  }
  if (cVar1 == '\0') {
                    /* try { // try from 009e04d0 to 009e04d7 has its CatchHandler @ 009e0570 */
    FUN_009e0850(&local_50,param_2 + 0xb7U & 0xfffffffffffffff8);
                    /* try { // try from 009e04d8 to 009e050b has its CatchHandler @ 009e0584 */
    piVar4 = (int *)FUN_0073a84c(param_1,&PTR_s_smartMessage_013d1a50);
    if (*piVar4 != 3) {
      if (*piVar4 - 1U < 3) {
        FUN_01096c14(piVar4);
      }
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      piVar4[5] = 0;
      *piVar4 = 3;
    }
    uVar3 = local_48;
    uVar2 = local_50;
    if ((int *)&local_50 != piVar4 + 2) {
      local_50 = 0;
      local_48 = 0;
      local_40 = *(undefined8 *)(piVar4 + 2);
      local_38 = *(undefined8 *)(piVar4 + 4);
      *(undefined8 *)(piVar4 + 2) = uVar2;
      *(undefined8 *)(piVar4 + 4) = uVar3;
      FUN_006772d4(&local_40);
    }
    FUN_006772d4(&local_50);
  }
  return;
}

