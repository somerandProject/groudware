// rea decompile_all
// name: FUN_00ba6574
// address: 0xba6574
// body: available
// range: 0xba6574-0xba69b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba6574(undefined8 *param_1,long param_2)

{
  int *piVar1;
  long lVar2;
  char *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  lVar2 = *(long *)(param_2 + 0x130);
  *param_1 = 0;
  param_1[1] = 0;
  if (lVar2 != 0) {
    local_70 = "acrobits_contact_source_ab";
    local_68 = 0x1a;
                    /* try { // try from 00ba65c0 to 00ba65eb has its CatchHandler @ 00ba69ec */
    (**(code **)(*(long *)(lVar2 + 0x4928) + 0x18))(&local_50,lVar2 + 0x4928);
    local_38 = local_48;
    local_40 = local_50;
    local_50 = 0;
    local_48 = 0;
    FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00ba65ec to 00ba6617 has its CatchHandler @ 00ba69c8 */
    piVar1 = (int *)FUN_0073a84c(param_1,&local_70);
    if (*piVar1 != 1) {
      if (*piVar1 - 1U < 3) {
        FUN_01096c14(piVar1);
      }
      *piVar1 = 1;
      *(int **)(piVar1 + 2) = piVar1 + 5;
      piVar1[4] = 0;
      piVar1[5] = 0;
    }
    FUN_0121cd54(piVar1 + 2,auStack_60,0,0x7fffffff);
    FUN_0121c4d4(auStack_60);
    local_70 = "acrobits_contact_source_bsft";
    local_68 = 0x1c;
                    /* try { // try from 00ba666c to 00ba6697 has its CatchHandler @ 00ba69e8 */
    (**(code **)(*(long *)(*(long *)(param_2 + 0x130) + 0x56e8) + 0x18))
              (&local_50,*(long *)(param_2 + 0x130) + 0x56e8);
    local_38 = local_48;
    local_40 = local_50;
    local_50 = 0;
    local_48 = 0;
    FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00ba6698 to 00ba66c3 has its CatchHandler @ 00ba69c4 */
    piVar1 = (int *)FUN_0073a84c(param_1,&local_70);
    if (*piVar1 != 1) {
      if (*piVar1 - 1U < 3) {
        FUN_01096c14(piVar1);
      }
      *piVar1 = 1;
      *(int **)(piVar1 + 2) = piVar1 + 5;
      piVar1[4] = 0;
      piVar1[5] = 0;
    }
    FUN_0121cd54(piVar1 + 2,auStack_60,0,0x7fffffff);
    FUN_0121c4d4(auStack_60);
    local_70 = "acrobits_contact_source_card_dav";
    local_68 = 0x20;
                    /* try { // try from 00ba6718 to 00ba6743 has its CatchHandler @ 00ba69e4 */
    (**(code **)(*(long *)(*(long *)(param_2 + 0x130) + 0x4978) + 0x18))
              (&local_50,*(long *)(param_2 + 0x130) + 0x4978);
    local_38 = local_48;
    local_40 = local_50;
    local_50 = 0;
    local_48 = 0;
    FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00ba6744 to 00ba676f has its CatchHandler @ 00ba69c0 */
    piVar1 = (int *)FUN_0073a84c(param_1,&local_70);
    if (*piVar1 != 1) {
      if (*piVar1 - 1U < 3) {
        FUN_01096c14(piVar1);
      }
      *piVar1 = 1;
      *(int **)(piVar1 + 2) = piVar1 + 5;
      piVar1[4] = 0;
      piVar1[5] = 0;
    }
    FUN_0121cd54(piVar1 + 2,auStack_60,0,0x7fffffff);
    FUN_0121c4d4(auStack_60);
    local_70 = "acrobits_contact_source_webservice";
    local_68 = 0x22;
                    /* try { // try from 00ba67c4 to 00ba67ef has its CatchHandler @ 00ba69e0 */
    (**(code **)(*(long *)(*(long *)(param_2 + 0x130) + 0x4b08) + 0x18))
              (&local_50,*(long *)(param_2 + 0x130) + 0x4b08);
    local_38 = local_48;
    local_40 = local_50;
    local_50 = 0;
    local_48 = 0;
    FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00ba67f0 to 00ba681b has its CatchHandler @ 00ba69bc */
    piVar1 = (int *)FUN_0073a84c(param_1,&local_70);
    if (*piVar1 != 1) {
      if (*piVar1 - 1U < 3) {
        FUN_01096c14(piVar1);
      }
      *piVar1 = 1;
      *(int **)(piVar1 + 2) = piVar1 + 5;
      piVar1[4] = 0;
      piVar1[5] = 0;
    }
    FUN_0121cd54(piVar1 + 2,auStack_60,0,0x7fffffff);
    FUN_0121c4d4(auStack_60);
    local_70 = "acrobits_contact_source_office365";
    local_68 = 0x21;
                    /* try { // try from 00ba6870 to 00ba689b has its CatchHandler @ 00ba69dc */
    (**(code **)(*(long *)(*(long *)(param_2 + 0x130) + 0x4fb8) + 0x18))
              (&local_50,*(long *)(param_2 + 0x130) + 0x4fb8);
    local_38 = local_48;
    local_40 = local_50;
    local_50 = 0;
    local_48 = 0;
    FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00ba689c to 00ba68c7 has its CatchHandler @ 00ba69b8 */
    piVar1 = (int *)FUN_0073a84c(param_1,&local_70);
    if (*piVar1 != 1) {
      if (*piVar1 - 1U < 3) {
        FUN_01096c14(piVar1);
      }
      *piVar1 = 1;
      *(int **)(piVar1 + 2) = piVar1 + 5;
      piVar1[4] = 0;
      piVar1[5] = 0;
    }
    FUN_0121cd54(piVar1 + 2,auStack_60,0,0x7fffffff);
    FUN_0121c4d4(auStack_60);
    local_70 = "acrobits_contact_source_google";
    local_68 = 0x1e;
                    /* try { // try from 00ba691c to 00ba6947 has its CatchHandler @ 00ba69d8 */
    (**(code **)(*(long *)(*(long *)(param_2 + 0x130) + 0x5378) + 0x18))
              (&local_50,*(long *)(param_2 + 0x130) + 0x5378);
    local_38 = local_48;
    local_40 = local_50;
    local_50 = 0;
    local_48 = 0;
    FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00ba6948 to 00ba6973 has its CatchHandler @ 00ba69b4 */
    piVar1 = (int *)FUN_0073a84c(param_1,&local_70);
    if (*piVar1 != 1) {
      if (*piVar1 - 1U < 3) {
        FUN_01096c14(piVar1);
      }
      *piVar1 = 1;
      *(int **)(piVar1 + 2) = piVar1 + 5;
      piVar1[4] = 0;
      piVar1[5] = 0;
    }
    FUN_0121cd54(piVar1 + 2,auStack_60,0,0x7fffffff);
    FUN_0121c4d4(auStack_60);
  }
  return;
}

