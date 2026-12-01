// rea decompile_all
// name: FUN_00946138
// address: 0x946138
// body: available
// range: 0x946138-0x946577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00946138(undefined8 param_1,long param_2,long param_3)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  short *psVar6;
  int *piVar7;
  int *piVar8;
  char *local_180;
  undefined4 local_178 [4];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [24];
  undefined1 auStack_130 [56];
  undefined1 auStack_f8 [40];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  char *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  void *local_78;
  undefined8 local_70;
  
  local_78 = (void *)0x0;
  local_70 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  local_88 = 0;
  local_90 = 0;
  if (((*(char *)(param_2 + 0x50) == '\0') || (*(int *)(param_2 + 0x70) == 0)) ||
     ((psVar6 = *(short **)(param_2 + 0x68), (char)*psVar6 != '2' &&
      ((*(int *)(param_2 + 0x70) != 3 || (*psVar6 != 0x3033 || (char)psVar6[1] != '4')))))) {
                    /* try { // try from 009464fc to 00946523 has its CatchHandler @ 0094659c */
    FUN_00942660(param_1);
    (**(code **)**(undefined8 **)(param_3 + 0x28))
              (*(undefined8 **)(param_3 + 0x28),param_1,&local_78,&local_a0,0);
  }
  else {
                    /* try { // try from 0094618c to 00946193 has its CatchHandler @ 00946598 */
    plVar4 = (long *)FUN_00b63c1c(param_2);
    local_180 = "_embedded";
    local_178[0] = 9;
                    /* try { // try from 009461ac to 009461b3 has its CatchHandler @ 00946594 */
    iVar3 = FUN_0070c664(plVar4,&local_180);
    piVar8 = &DAT_0148bbe8;
    if (iVar3 != (int)plVar4[1]) {
      piVar8 = (int *)(*plVar4 + (long)iVar3 * 0x28 + 0x10);
    }
    plVar1 = (long *)(piVar8 + 2);
    if (*piVar8 != 3) {
      plVar1 = &DAT_0148bc00;
    }
    local_a8 = 0xc;
    local_b0 = "meetingRooms";
                    /* try { // try from 0094620c to 00946217 has its CatchHandler @ 00946590 */
    uVar5 = FUN_0070c664(plVar1,&local_b0);
    piVar8 = &DAT_0148bbe8;
    if ((int)uVar5 != (int)plVar1[1]) {
      piVar8 = (int *)(*plVar1 + (long)(int)uVar5 * 0x28 + 0x10);
    }
    piVar7 = piVar8 + 2;
    if (*piVar8 != 2) {
      piVar7 = (int *)&DAT_0148bbd8;
    }
    if (piVar7[2] != 0) {
      piVar8 = *(int **)piVar7;
      piVar7 = piVar8 + (long)piVar7[2] * 6;
      do {
        piVar2 = piVar8 + 2;
        if (*piVar8 != 3) {
          piVar2 = (int *)&DAT_0148bc00;
        }
                    /* try { // try from 009462f0 to 009462f7 has its CatchHandler @ 009465b0 */
        FUN_00942b34(&local_180,uVar5,piVar2);
        if ((int)local_70 == local_70._4_4_) {
                    /* try { // try from 00946304 to 00946313 has its CatchHandler @ 009465a0 */
          FUN_00955320(&local_78,local_70 & 0xffffffff,0,&local_180);
        }
        else {
          FUN_009551a4(&local_78,&local_180);
        }
        FUN_0082d708(auStack_c0);
        FUN_0082f6b8(auStack_d0);
        FUN_0121c4d4(auStack_f8);
        FUN_0121c4d4(auStack_130);
        FUN_0121c4d4(auStack_148);
        FUN_0121c4d4(auStack_158);
        FUN_0121c4d4(auStack_168);
        uVar5 = FUN_0121c4d4(local_178);
        piVar8 = piVar8 + 6;
      } while (piVar8 != piVar7);
    }
    local_178[0] = 5;
    local_180 = "_page";
                    /* try { // try from 0094632c to 0094633b has its CatchHandler @ 0094658c */
    iVar3 = FUN_0070c664(plVar4,&local_180);
    piVar8 = &DAT_0148bbe8;
    if (iVar3 != (int)plVar4[1]) {
      piVar8 = (int *)(*plVar4 + (long)iVar3 * 0x28 + 0x10);
    }
    plVar4 = (long *)(piVar8 + 2);
    if (*piVar8 != 3) {
      plVar4 = &DAT_0148bc00;
    }
    local_178[0] = 4;
    local_180 = "size";
                    /* try { // try from 00946388 to 00946393 has its CatchHandler @ 00946588 */
    iVar3 = FUN_0070c664(plVar4,&local_180);
    piVar8 = &DAT_0148bbe8;
    if (iVar3 != (int)plVar4[1]) {
      piVar8 = (int *)(*plVar4 + (long)iVar3 * 0x28 + 0x10);
    }
    local_180 = "totalElements";
    local_a0 = *(undefined8 *)(piVar8 + 2);
    if (*piVar8 != 5) {
      local_a0 = 0;
    }
    local_178[0] = 0xd;
                    /* try { // try from 009463d4 to 009463df has its CatchHandler @ 00946584 */
    iVar3 = FUN_0070c664(plVar4,&local_180);
    piVar8 = &DAT_0148bbe8;
    if (iVar3 != (int)plVar4[1]) {
      piVar8 = (int *)(*plVar4 + (long)iVar3 * 0x28 + 0x10);
    }
    local_180 = "totalPages";
    uStack_98 = *(undefined8 *)(piVar8 + 2);
    if (*piVar8 != 5) {
      uStack_98 = 0;
    }
    local_178[0] = 10;
                    /* try { // try from 00946424 to 0094642f has its CatchHandler @ 00946580 */
    iVar3 = FUN_0070c664(plVar4,&local_180);
    piVar8 = &DAT_0148bbe8;
    if (iVar3 != (int)plVar4[1]) {
      piVar8 = (int *)(*plVar4 + (long)iVar3 * 0x28 + 0x10);
    }
    local_180 = "number";
    local_90 = *(undefined8 *)(piVar8 + 2);
    if (*piVar8 != 5) {
      local_90 = 0;
    }
    local_178[0] = 6;
                    /* try { // try from 00946470 to 0094647b has its CatchHandler @ 0094657c */
    iVar3 = FUN_0070c664(plVar4,&local_180);
    piVar8 = &DAT_0148bbe8;
    if (iVar3 != (int)plVar4[1]) {
      piVar8 = (int *)(*plVar4 + (long)iVar3 * 0x28 + 0x10);
    }
    local_88 = *(undefined8 *)(piVar8 + 2);
    if (*piVar8 != 5) {
      local_88 = 0;
    }
                    /* try { // try from 009464c0 to 009464cf has its CatchHandler @ 00946578 */
    (**(code **)**(undefined8 **)(param_3 + 0x28))
              (*(undefined8 **)(param_3 + 0x28),param_1,&local_78,&local_a0,1);
  }
  FUN_0085674c(&local_78,local_70 & 0xffffffff);
  if (local_70._4_4_ != 0) {
    memset(local_78,0,(long)local_70._4_4_ * 0xd0);
  }
  if (local_78 != (void *)0x0) {
    operator_delete__(local_78);
  }
  return;
}

