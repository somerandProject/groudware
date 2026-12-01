// rea decompile_all
// name: FUN_01099094
// address: 0x1099094
// body: available
// range: 0x1099094-0x109926f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01099094(long param_1,long *param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined1 auStack_a8 [16];
  undefined1 **local_98;
  undefined1 *apuStack_90 [2];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined4 *local_70;
  undefined4 local_68;
  
  FUN_0121d138(param_1,0x5b,1);
  local_68 = 1;
  local_70 = (undefined4 *)&DAT_0028a274;
  FUN_0121c414(auStack_a8,&local_70);
  local_98 = &local_80;
                    /* try { // try from 010990fc to 0109910f has its CatchHandler @ 01099270 */
  FUN_0121c350(apuStack_90,auStack_a8,0,0x7fffffff);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c4d4(auStack_a8);
  if ((int)param_2[1] != 0) {
    uVar2 = 0;
    iVar1 = param_3 + 1;
    do {
      local_b0 = *(undefined4 *)(local_98 + 1);
      local_b8 = &DAT_002bc31a;
      if ((undefined4 *)*local_98 != (undefined4 *)0x0) {
        local_b8 = (undefined4 *)*local_98;
      }
                    /* try { // try from 01099164 to 01099187 has its CatchHandler @ 01099284 */
      local_98 = apuStack_90;
      FUN_0121d03c(param_1,&local_b8);
      if (*(int *)(param_1 + 0x18) != 0) {
        FUN_0121d138(param_1,10,1);
      }
      if (iVar1 != 0) {
        iVar3 = iVar1;
        do {
          local_68 = *(undefined4 *)(param_1 + 0x18);
          local_70 = &DAT_002bc31a;
          if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
            local_70 = *(undefined4 **)(param_1 + 0x10);
          }
                    /* try { // try from 010991a8 to 010991b3 has its CatchHandler @ 01099288 */
          FUN_0121d03c(param_1,&local_70);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
                    /* try { // try from 010991c8 to 010991d3 has its CatchHandler @ 01099284 */
      FUN_01098ddc(param_1,*param_2 + uVar2 * 0x18,iVar1);
      uVar2 = uVar2 + 1;
    } while (uVar2 != *(uint *)(param_2 + 1));
  }
  if (*(int *)(param_1 + 0x18) != 0) {
                    /* try { // try from 010991ec to 010991fb has its CatchHandler @ 0109927c */
    FUN_0121d138(param_1,10,1);
  }
  for (; param_3 != 0; param_3 = param_3 + -1) {
    local_68 = *(undefined4 *)(param_1 + 0x18);
    local_70 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
      local_70 = *(undefined4 **)(param_1 + 0x10);
    }
                    /* try { // try from 01099218 to 01099223 has its CatchHandler @ 01099280 */
    FUN_0121d03c(param_1,&local_70);
  }
                    /* try { // try from 0109922c to 0109923b has its CatchHandler @ 0109927c */
  FUN_0121d138(param_1,0x5d,1);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(apuStack_90);
  return;
}

