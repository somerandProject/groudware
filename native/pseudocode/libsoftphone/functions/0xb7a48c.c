// rea decompile_all
// name: FUN_00b7a48c
// address: 0xb7a48c
// body: available
// range: 0xb7a48c-0xb7b837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7a48c(undefined8 param_1,long param_2,undefined4 param_3)

{
  long *plVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 auStack_a0 [16];
  undefined4 *local_90;
  int local_88;
  char *local_80;
  int local_78;
  undefined4 *local_70;
  int local_68;
  undefined1 local_64 [4];
  undefined8 local_60;
  undefined8 uStack_58;
  char *local_50;
  int local_48;
  
  local_60 = 0;
  uStack_58 = 0;
  local_70 = (undefined4 *)local_64;
  local_68 = 0;
  local_64[0] = 0;
  switch(param_3) {
  case 1:
    plVar1 = (long *)(param_2 + 0x10);
    local_50 = "s";
    local_48 = 1;
                    /* try { // try from 00b7a4f8 to 00b7a547 has its CatchHandler @ 00b7b900 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar8 = *(char **)(lVar7 + 8);
    local_50 = "";
    if (pcVar8 != (char *)0x0) {
      local_50 = pcVar8;
    }
    local_48 = *(int *)(pcVar8 + -4);
    FUN_0121cc9c(&local_70,&local_50);
    local_78 = 4;
    local_80 = "type";
                    /* try { // try from 00b7a55c to 00b7a5b7 has its CatchHandler @ 00b7b8e0 */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = "call";
    local_48 = 4;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    local_50 = "s";
    local_48 = 1;
                    /* try { // try from 00b7a5c4 to 00b7a5e7 has its CatchHandler @ 00b7b878 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar9 = *(char **)(lVar7 + 8);
    uVar2 = *(undefined4 *)(pcVar9 + -4);
    pcVar8 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar8 = pcVar9;
    }
    local_78 = 8;
    local_80 = "selector";
                    /* try { // try from 00b7a60c to 00b7a65b has its CatchHandler @ 00b7b8dc */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = pcVar8;
    local_48 = uVar2;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    local_48 = 2;
    local_50 = "id";
                    /* try { // try from 00b7a670 to 00b7a693 has its CatchHandler @ 00b7b874 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar9 = *(char **)(lVar7 + 8);
    uVar2 = *(undefined4 *)(pcVar9 + -4);
    pcVar8 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar8 = pcVar9;
    }
    local_78 = 7;
    local_80 = "call_id";
                    /* try { // try from 00b7a6b8 to 00b7a707 has its CatchHandler @ 00b7b8d8 */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = pcVar8;
    local_48 = uVar2;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    local_48 = 1;
    local_50 = "c";
                    /* try { // try from 00b7a71c to 00b7a73f has its CatchHandler @ 00b7b870 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar9 = *(char **)(lVar7 + 8);
    uVar2 = *(undefined4 *)(pcVar9 + -4);
    pcVar8 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar8 = pcVar9;
    }
    local_78 = 6;
    local_80 = "callee";
                    /* try { // try from 00b7a764 to 00b7a7b3 has its CatchHandler @ 00b7b8d4 */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = pcVar8;
    local_48 = uVar2;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    local_48 = 1;
    local_50 = "t";
                    /* try { // try from 00b7a7c8 to 00b7a7eb has its CatchHandler @ 00b7b86c */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar9 = *(char **)(lVar7 + 8);
    iVar4 = *(int *)(pcVar9 + -4);
    pcVar8 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar8 = pcVar9;
    }
    local_78 = 9;
    local_80 = "timestamp";
                    /* try { // try from 00b7a810 to 00b7a85f has its CatchHandler @ 00b7b8d0 */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = pcVar8;
    local_48 = iVar4;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    break;
  case 2:
    plVar1 = (long *)(param_2 + 0x10);
    local_50 = "sm";
    local_48 = 2;
                    /* try { // try from 00b7a87c to 00b7a8cb has its CatchHandler @ 00b7b8fc */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar8 = *(char **)(lVar7 + 8);
    local_50 = "";
    if (pcVar8 != (char *)0x0) {
      local_50 = pcVar8;
    }
    local_48 = *(int *)(pcVar8 + -4);
    FUN_0121cc9c(&local_70,&local_50);
    local_78 = 4;
    local_80 = "type";
                    /* try { // try from 00b7a8e0 to 00b7a93b has its CatchHandler @ 00b7b8cc */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = "message";
    local_48 = 7;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    local_48 = 1;
    local_50 = "s";
                    /* try { // try from 00b7a950 to 00b7a973 has its CatchHandler @ 00b7b868 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar9 = *(char **)(lVar7 + 8);
    uVar2 = *(undefined4 *)(pcVar9 + -4);
    pcVar8 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar8 = pcVar9;
    }
    local_78 = 8;
    local_80 = "selector";
                    /* try { // try from 00b7a998 to 00b7a9e7 has its CatchHandler @ 00b7b8c8 */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = pcVar8;
    local_48 = uVar2;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    local_48 = 2;
    local_50 = "id";
                    /* try { // try from 00b7a9fc to 00b7aa1f has its CatchHandler @ 00b7b864 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar9 = *(char **)(lVar7 + 8);
    uVar2 = *(undefined4 *)(pcVar9 + -4);
    pcVar8 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar8 = pcVar9;
    }
    local_78 = 6;
    local_80 = "msg_id";
                    /* try { // try from 00b7aa44 to 00b7aa93 has its CatchHandler @ 00b7b8c4 */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = pcVar8;
    local_48 = uVar2;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    local_48 = 1;
    local_50 = "t";
                    /* try { // try from 00b7aaa8 to 00b7aacb has its CatchHandler @ 00b7b860 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar9 = *(char **)(lVar7 + 8);
    iVar4 = *(int *)(pcVar9 + -4);
    pcVar8 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar8 = pcVar9;
    }
    local_78 = 9;
    local_80 = "timestamp";
                    /* try { // try from 00b7aaf0 to 00b7ab3f has its CatchHandler @ 00b7b8c0 */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = pcVar8;
    local_48 = iVar4;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    break;
  case 3:
    plVar1 = (long *)(param_2 + 0x10);
    local_50 = "svm";
    local_48 = 3;
                    /* try { // try from 00b7ab5c to 00b7abab has its CatchHandler @ 00b7b8f8 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar8 = *(char **)(lVar7 + 8);
    local_50 = "";
    if (pcVar8 != (char *)0x0) {
      local_50 = pcVar8;
    }
    local_48 = *(int *)(pcVar8 + -4);
    FUN_0121cc9c(&local_70,&local_50);
    local_78 = 4;
    local_80 = "type";
                    /* try { // try from 00b7abc0 to 00b7ac1b has its CatchHandler @ 00b7b8bc */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = "voiceMail";
    local_48 = 9;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    local_50 = "svm";
    local_48 = 3;
                    /* try { // try from 00b7ac28 to 00b7ac4b has its CatchHandler @ 00b7b85c */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar9 = *(char **)(lVar7 + 8);
    iVar4 = *(int *)(pcVar9 + -4);
    pcVar8 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar8 = pcVar9;
    }
    local_78 = 8;
    local_80 = "selector";
                    /* try { // try from 00b7ac70 to 00b7acbf has its CatchHandler @ 00b7b8b8 */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = pcVar8;
    local_48 = iVar4;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    break;
  case 4:
    plVar1 = (long *)(param_2 + 0x10);
    local_50 = "s";
    local_48 = 1;
                    /* try { // try from 00b7acdc to 00b7ad2b has its CatchHandler @ 00b7b8f4 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar8 = *(char **)(lVar7 + 8);
    local_50 = "";
    if (pcVar8 != (char *)0x0) {
      local_50 = pcVar8;
    }
    local_48 = *(int *)(pcVar8 + -4);
    FUN_0121cc9c(&local_70,&local_50);
    local_78 = 4;
    local_80 = "type";
                    /* try { // try from 00b7ad40 to 00b7ad9b has its CatchHandler @ 00b7b8b4 */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = "pushTest";
    local_48 = 8;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    local_50 = "s";
    local_48 = 1;
                    /* try { // try from 00b7ada8 to 00b7adcb has its CatchHandler @ 00b7b858 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar9 = *(char **)(lVar7 + 8);
    uVar2 = *(undefined4 *)(pcVar9 + -4);
    pcVar8 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar8 = pcVar9;
    }
    local_78 = 8;
    local_80 = "selector";
                    /* try { // try from 00b7adf0 to 00b7ae3f has its CatchHandler @ 00b7b8b0 */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = pcVar8;
    local_48 = uVar2;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    local_48 = 6;
    local_50 = "pushId";
                    /* try { // try from 00b7ae54 to 00b7ae77 has its CatchHandler @ 00b7b854 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar9 = *(char **)(lVar7 + 8);
    iVar4 = *(int *)(pcVar9 + -4);
    pcVar8 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar8 = pcVar9;
    }
    local_78 = 7;
    local_80 = "push_id";
                    /* try { // try from 00b7ae9c to 00b7aeeb has its CatchHandler @ 00b7b8ac */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = pcVar8;
    local_48 = iVar4;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    break;
  case 5:
    plVar1 = (long *)(param_2 + 0x10);
    local_50 = "s";
    local_48 = 1;
                    /* try { // try from 00b7af08 to 00b7af57 has its CatchHandler @ 00b7b8f0 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar8 = *(char **)(lVar7 + 8);
    local_50 = "";
    if (pcVar8 != (char *)0x0) {
      local_50 = pcVar8;
    }
    local_48 = *(int *)(pcVar8 + -4);
    FUN_0121cc9c(&local_70,&local_50);
    local_78 = 4;
    local_80 = "type";
                    /* try { // try from 00b7af6c to 00b7afc7 has its CatchHandler @ 00b7b8a8 */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = "newSmartContact";
    local_48 = 0xf;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    local_50 = "s";
    local_48 = 1;
                    /* try { // try from 00b7afd4 to 00b7aff7 has its CatchHandler @ 00b7b850 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar9 = *(char **)(lVar7 + 8);
    iVar4 = *(int *)(pcVar9 + -4);
    pcVar8 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar8 = pcVar9;
    }
    local_78 = 8;
    local_80 = "selector";
                    /* try { // try from 00b7b01c to 00b7b06b has its CatchHandler @ 00b7b8a4 */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = pcVar8;
    local_48 = iVar4;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    break;
  case 6:
    plVar1 = (long *)(param_2 + 0x10);
    local_50 = "s_missed";
    local_48 = 8;
                    /* try { // try from 00b7b088 to 00b7b0d7 has its CatchHandler @ 00b7b8ec */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar8 = *(char **)(lVar7 + 8);
    local_50 = "";
    if (pcVar8 != (char *)0x0) {
      local_50 = pcVar8;
    }
    local_48 = *(int *)(pcVar8 + -4);
    FUN_0121cc9c(&local_70,&local_50);
    local_78 = 4;
    local_80 = "type";
                    /* try { // try from 00b7b0ec to 00b7b147 has its CatchHandler @ 00b7b8a0 */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = "missedCall";
    local_48 = 10;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    local_50 = "s_missed";
    local_48 = 8;
                    /* try { // try from 00b7b154 to 00b7b177 has its CatchHandler @ 00b7b84c */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar9 = *(char **)(lVar7 + 8);
    uVar2 = *(undefined4 *)(pcVar9 + -4);
    pcVar8 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar8 = pcVar9;
    }
    local_78 = 8;
    local_80 = "selector";
                    /* try { // try from 00b7b19c to 00b7b1eb has its CatchHandler @ 00b7b89c */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = pcVar8;
    local_48 = uVar2;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    local_48 = 2;
    local_50 = "id";
                    /* try { // try from 00b7b200 to 00b7b223 has its CatchHandler @ 00b7b848 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar9 = *(char **)(lVar7 + 8);
    uVar2 = *(undefined4 *)(pcVar9 + -4);
    pcVar8 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar8 = pcVar9;
    }
    local_78 = 7;
    local_80 = "call_id";
                    /* try { // try from 00b7b248 to 00b7b297 has its CatchHandler @ 00b7b898 */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = pcVar8;
    local_48 = uVar2;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    local_48 = 1;
    local_50 = "c";
                    /* try { // try from 00b7b2ac to 00b7b2cf has its CatchHandler @ 00b7b844 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar9 = *(char **)(lVar7 + 8);
    uVar2 = *(undefined4 *)(pcVar9 + -4);
    pcVar8 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar8 = pcVar9;
    }
    local_78 = 6;
    local_80 = "callee";
                    /* try { // try from 00b7b2f4 to 00b7b343 has its CatchHandler @ 00b7b894 */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = pcVar8;
    local_48 = uVar2;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    local_48 = 1;
    local_50 = "t";
                    /* try { // try from 00b7b358 to 00b7b37b has its CatchHandler @ 00b7b840 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar9 = *(char **)(lVar7 + 8);
    iVar4 = *(int *)(pcVar9 + -4);
    pcVar8 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar8 = pcVar9;
    }
    local_78 = 9;
    local_80 = "timestamp";
                    /* try { // try from 00b7b3a0 to 00b7b3ef has its CatchHandler @ 00b7b890 */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = pcVar8;
    local_48 = iVar4;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    break;
  default:
    local_78 = 4;
    local_80 = "type";
                    /* try { // try from 00b7b408 to 00b7b463 has its CatchHandler @ 00b7b88c */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = "invalidNotification";
    local_48 = 0x13;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    break;
  case 8:
    plVar1 = (long *)(param_2 + 0x10);
    local_50 = "sn";
    local_48 = 2;
                    /* try { // try from 00b7b480 to 00b7b4cf has its CatchHandler @ 00b7b8e8 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar8 = *(char **)(lVar7 + 8);
    local_50 = "";
    if (pcVar8 != (char *)0x0) {
      local_50 = pcVar8;
    }
    local_48 = *(int *)(pcVar8 + -4);
    FUN_0121cc9c(&local_70,&local_50);
    local_78 = 4;
    local_80 = "type";
                    /* try { // try from 00b7b4e4 to 00b7b53f has its CatchHandler @ 00b7b888 */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = "aboutToExpire";
    local_48 = 0xd;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    local_50 = "sn";
    local_48 = 2;
                    /* try { // try from 00b7b54c to 00b7b56f has its CatchHandler @ 00b7b83c */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar9 = *(char **)(lVar7 + 8);
    iVar4 = *(int *)(pcVar9 + -4);
    pcVar8 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar8 = pcVar9;
    }
    local_78 = 8;
    local_80 = "selector";
                    /* try { // try from 00b7b594 to 00b7b5e3 has its CatchHandler @ 00b7b884 */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = pcVar8;
    local_48 = iVar4;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    break;
  case 9:
    plVar1 = (long *)(param_2 + 0x10);
    local_50 = "s_ex";
    local_48 = 4;
                    /* try { // try from 00b7b600 to 00b7b64f has its CatchHandler @ 00b7b8e4 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar8 = *(char **)(lVar7 + 8);
    local_50 = "";
    if (pcVar8 != (char *)0x0) {
      local_50 = pcVar8;
    }
    local_48 = *(int *)(pcVar8 + -4);
    FUN_0121cc9c(&local_70,&local_50);
    local_78 = 4;
    local_80 = "type";
                    /* try { // try from 00b7b664 to 00b7b6bf has its CatchHandler @ 00b7b880 */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = "reprovisioning";
    local_48 = 0xe;
    FUN_0121cc9c(piVar5 + 2,&local_50);
    local_50 = "s_ex";
    local_48 = 4;
                    /* try { // try from 00b7b6cc to 00b7b6ef has its CatchHandler @ 00b7b838 */
    uVar3 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    pcVar9 = *(char **)(lVar7 + 8);
    iVar4 = *(int *)(pcVar9 + -4);
    pcVar8 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar8 = pcVar9;
    }
    local_78 = 8;
    local_80 = "selector";
                    /* try { // try from 00b7b714 to 00b7b763 has its CatchHandler @ 00b7b87c */
    piVar5 = (int *)FUN_0073a84c(&local_60,&local_80);
    if (*piVar5 != 1) {
      if (*piVar5 - 1U < 3) {
        FUN_01096c14(piVar5);
      }
      *piVar5 = 1;
      *(int **)(piVar5 + 2) = piVar5 + 5;
      piVar5[4] = 0;
      piVar5[5] = 0;
    }
    local_50 = pcVar8;
    local_48 = iVar4;
    FUN_0121cc9c(piVar5 + 2,&local_50);
  }
  if (local_68 != 0) {
                    /* try { // try from 00b7b76c to 00b7b79b has its CatchHandler @ 00b7b928 */
    uVar6 = FUN_00bb8808();
    local_90 = &DAT_002bc31a;
    if (local_70 != (undefined4 *)0x0) {
      local_90 = local_70;
    }
    local_88 = local_68;
    FUN_00ad78bc(&local_80,uVar6,&local_90);
    if (local_78 != 0) {
      local_48 = local_78;
      local_50 = "";
      if (local_80 != (char *)0x0) {
        local_50 = local_80;
      }
                    /* try { // try from 00b7b7b8 to 00b7b7c3 has its CatchHandler @ 00b7b904 */
      FUN_0121c414(auStack_a0,&local_50);
                    /* try { // try from 00b7b7c4 to 00b7b7d7 has its CatchHandler @ 00b7b910 */
      lVar7 = FUN_00bb8808();
      iVar4 = FUN_00805740((long *)(lVar7 + 1000),auStack_a0);
                    /* try { // try from 00b7b7f0 to 00b7b7ff has its CatchHandler @ 00b7b90c */
      lVar7 = (**(code **)(**(long **)(*(long *)(lVar7 + 1000) + (long)iVar4 * 0x18 + 0x10) + 0x168)
              )();
      if (lVar7 != 0) {
        FUN_00abb384(lVar7,&local_60);
      }
      FUN_0121c4d4(auStack_a0);
    }
    FUN_0121c4d4(&local_80);
  }
  FUN_0121c4d4(&local_70);
  FUN_006772d4(&local_60);
  return;
}

