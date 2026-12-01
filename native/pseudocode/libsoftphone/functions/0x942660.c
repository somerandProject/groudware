// rea decompile_all
// name: FUN_00942660
// address: 0x942660
// body: available
// range: 0x942660-0x94294b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00942660(long param_1,long param_2)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  short *psVar5;
  long lVar6;
  int *piVar7;
  char *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  undefined1 *local_68;
  undefined4 local_60;
  undefined1 local_5c [4];
  long local_58;
  undefined8 local_50;
  char *local_48;
  undefined4 local_40;
  
  if (((*(char *)(param_2 + 0x50) == '\0') || (*(int *)(param_2 + 0x70) == 0)) ||
     ((psVar5 = *(short **)(param_2 + 0x68), (char)*psVar5 != '2' &&
      ((*(int *)(param_2 + 0x70) != 3 || (*psVar5 != 0x3033 || (char)psVar5[1] != '4')))))) {
    puVar4 = (undefined8 *)FUN_00b63c1c(param_2);
    local_48 = (char *)*puVar4;
    local_40 = *(undefined4 *)(puVar4 + 1);
    local_58 = 0;
    local_50 = 0;
                    /* try { // try from 009426e0 to 009426eb has its CatchHandler @ 00942980 */
    FUN_0076ca50(&local_58,&local_48);
    local_68 = local_5c;
    local_60 = 0;
    local_5c[0] = 0;
    if (0 < (int)local_50) {
      local_40 = 7;
      local_48 = "_errors";
                    /* try { // try from 00942720 to 0094272b has its CatchHandler @ 00942968 */
      iVar3 = FUN_0070c664(&local_58,&local_48);
      lVar6 = local_58 + (long)iVar3 * 0x28;
      if ((iVar3 == (int)local_50) || (*(int *)(lVar6 + 0x10) != 2)) {
        local_70 = 7;
        local_78 = "message";
                    /* try { // try from 00942804 to 0094280f has its CatchHandler @ 009429c8 */
        iVar3 = FUN_0070c664(&local_58,&local_78);
        if (iVar3 == (int)local_50) {
          local_48 = (char *)((ulong)local_48 & 0xffffffff00000000);
                    /* try { // try from 00942820 to 0094282f has its CatchHandler @ 00942954 */
          FUN_008bee48(&local_58,&local_78,&local_48);
                    /* try { // try from 00942830 to 00942837 has its CatchHandler @ 00942950 */
          FUN_01096c14(&local_48);
                    /* try { // try from 00942838 to 009428b7 has its CatchHandler @ 009429c8 */
          iVar3 = FUN_0070c664(&local_58,&local_78);
          piVar7 = (int *)0x0;
          if (iVar3 != (int)local_50) {
            piVar7 = (int *)(local_58 + (long)iVar3 * 0x28 + 0x10);
          }
        }
        else {
          piVar7 = (int *)(local_58 + (long)iVar3 * 0x28 + 0x10);
        }
        if (*piVar7 != 1) {
          if (*piVar7 - 1U < 3) {
            FUN_01096c14(piVar7);
          }
          *piVar7 = 1;
          *(int **)(piVar7 + 2) = piVar7 + 5;
          piVar7[4] = 0;
          piVar7[5] = 0;
        }
        FUN_0121cbc8(&local_68,piVar7 + 2,0,0x7fffffff);
      }
      else if (0 < *(int *)(lVar6 + 0x20)) {
        plVar1 = (long *)(*(int **)(lVar6 + 0x18) + 2);
        if (**(int **)(lVar6 + 0x18) != 3) {
          plVar1 = &DAT_0148bc00;
        }
        local_40 = 6;
        local_48 = "detail";
                    /* try { // try from 00942794 to 009427eb has its CatchHandler @ 0094294c */
        iVar3 = FUN_0070c664(plVar1,&local_48);
        piVar7 = &DAT_0148bbe8;
        if (iVar3 != (int)plVar1[1]) {
          piVar7 = (int *)(*plVar1 + (long)iVar3 * 0x28 + 0x10);
        }
        piVar2 = piVar7 + 2;
        if (*piVar7 != 1) {
          piVar2 = (int *)&DAT_0148bc10;
        }
        FUN_0121cbc8(&local_68,piVar2,0,0x7fffffff);
      }
    }
                    /* try { // try from 009428c0 to 009428e7 has its CatchHandler @ 009429cc */
    FUN_0121cbc8(param_1 + 0x50,param_2 + 0x68,0,0x7fffffff);
    FUN_0121cbc8(param_1 + 0x40,&local_68,0,0x7fffffff);
    local_80 = 0x41;
    local_88 = "Unsuccessful response: \ncode : %{}, \nmessage: %{}, \nresponse: %{}";
                    /* try { // try from 009428fc to 00942907 has its CatchHandler @ 0094297c */
    FUN_00b64f10(&local_48,param_2);
                    /* try { // try from 00942908 to 0094291f has its CatchHandler @ 0094296c */
    FUN_009429e8(param_1,&local_88,param_1 + 0x50,param_1 + 0x40,&local_48);
    FUN_0121c4d4(&local_48);
    FUN_0121c4d4(&local_68);
    FUN_006772d4(&local_58);
  }
  return;
}

