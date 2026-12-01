// rea decompile_all
// name: FUN_00d9b65c
// address: 0xd9b65c
// body: available
// range: 0xd9b65c-0xd9bdcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d9b65c(undefined4 *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  long local_50;
  int local_48;
  
  iVar2 = (int)param_2[1];
  if (*(int *)((long)param_2 + 0xc) - iVar2 < 4) {
    FUN_009e6924(param_2,iVar2,0,0,4);
  }
  else {
    *(int *)(param_2 + 1) = iVar2 + 4;
    *(undefined4 *)(*param_2 + (long)iVar2) = 0;
  }
  local_50 = *param_2;
  local_48 = (int)param_2[1];
  FUN_0104a664(&local_50,iVar2,0x7000000,4);
  iVar6 = (int)param_2[1];
  uVar3 = *param_1;
  if (*(int *)((long)param_2 + 0xc) - iVar6 < 4) {
    FUN_009e6924(param_2,iVar6,0,0,4);
  }
  else {
    *(int *)(param_2 + 1) = iVar6 + 4;
    *(undefined4 *)(*param_2 + (long)iVar6) = 0;
  }
  local_50 = *param_2;
  local_48 = (int)param_2[1];
  FUN_0104a664(&local_50,iVar6,uVar3,4);
  iVar6 = (int)param_2[1];
  if (iVar6 == *(int *)((long)param_2 + 0xc)) {
    FUN_009e6924(param_2,(long)iVar6,0,param_1[1],1);
    iVar6 = (int)param_2[1];
  }
  else {
    *(char *)(*param_2 + (long)iVar6) = (char)param_1[1];
    iVar6 = (int)param_2[1] + 1;
    *(int *)(param_2 + 1) = iVar6;
  }
  if (iVar6 == *(int *)((long)param_2 + 0xc)) {
    FUN_009e6924(param_2,iVar6,0,param_1[2],1);
    iVar6 = (int)param_2[1];
  }
  else {
    *(char *)(*param_2 + (long)iVar6) = (char)param_1[2];
    iVar6 = (int)param_2[1] + 1;
    *(int *)(param_2 + 1) = iVar6;
  }
  if (iVar6 == *(int *)((long)param_2 + 0xc)) {
    FUN_009e6924(param_2,iVar6,0,param_1[3],1);
    iVar6 = (int)param_2[1];
  }
  else {
    *(char *)(*param_2 + (long)iVar6) = (char)param_1[3];
    iVar6 = (int)param_2[1] + 1;
    *(int *)(param_2 + 1) = iVar6;
  }
  if (iVar6 == *(int *)((long)param_2 + 0xc)) {
    FUN_009e6924(param_2,iVar6,0,param_1[4],1);
    iVar6 = (int)param_2[1];
  }
  else {
    *(char *)(*param_2 + (long)iVar6) = (char)param_1[4];
    iVar6 = (int)param_2[1] + 1;
    *(int *)(param_2 + 1) = iVar6;
  }
  uVar4 = *(undefined2 *)(param_1 + 5);
  if (*(int *)((long)param_2 + 0xc) - iVar6 < 2) {
    FUN_009e6924(param_2,iVar6,0,0,2);
  }
  else {
    *(int *)(param_2 + 1) = iVar6 + 2;
    *(undefined2 *)(*param_2 + (long)iVar6) = 0;
  }
  local_50 = *param_2;
  local_48 = (int)param_2[1];
  FUN_0104a664(&local_50,iVar6,uVar4,2);
  iVar6 = (int)param_2[1];
  uVar4 = *(undefined2 *)(param_1 + 6);
  if (*(int *)((long)param_2 + 0xc) - iVar6 < 2) {
    FUN_009e6924(param_2,iVar6,0,0,2);
  }
  else {
    *(int *)(param_2 + 1) = iVar6 + 2;
    *(undefined2 *)(*param_2 + (long)iVar6) = 0;
  }
  local_50 = *param_2;
  local_48 = (int)param_2[1];
  FUN_0104a664(&local_50,iVar6,uVar4,2);
  iVar6 = (int)param_2[1];
  uVar4 = *(undefined2 *)(param_1 + 7);
  if (*(int *)((long)param_2 + 0xc) - iVar6 < 2) {
    FUN_009e6924(param_2,iVar6,0,0,2);
  }
  else {
    *(int *)(param_2 + 1) = iVar6 + 2;
    *(undefined2 *)(*param_2 + (long)iVar6) = 0;
  }
  local_50 = *param_2;
  local_48 = (int)param_2[1];
  FUN_0104a664(&local_50,iVar6,uVar4,2);
  iVar6 = (int)param_2[1];
  uVar4 = *(undefined2 *)(param_1 + 8);
  if (*(int *)((long)param_2 + 0xc) - iVar6 < 2) {
    FUN_009e6924(param_2,iVar6,0,0,2);
  }
  else {
    *(int *)(param_2 + 1) = iVar6 + 2;
    *(undefined2 *)(*param_2 + (long)iVar6) = 0;
  }
  local_50 = *param_2;
  local_48 = (int)param_2[1];
  FUN_0104a664(&local_50,iVar6,uVar4,2);
  iVar6 = (int)param_2[1];
  if (iVar6 == *(int *)((long)param_2 + 0xc)) {
    FUN_009e6924(param_2,(long)iVar6,0,param_1[9],1);
    iVar6 = (int)param_2[1];
  }
  else {
    *(char *)(*param_2 + (long)iVar6) = (char)param_1[9];
    iVar6 = (int)param_2[1] + 1;
    *(int *)(param_2 + 1) = iVar6;
  }
  if (iVar6 == *(int *)((long)param_2 + 0xc)) {
    FUN_009e6924(param_2,iVar6,0,param_1[10],1);
    iVar6 = (int)param_2[1];
  }
  else {
    *(char *)(*param_2 + (long)iVar6) = (char)param_1[10];
    iVar6 = (int)param_2[1] + 1;
    *(int *)(param_2 + 1) = iVar6;
  }
  if (iVar6 == *(int *)((long)param_2 + 0xc)) {
    FUN_009e6924(param_2,iVar6,0,param_1[0xb],1);
    iVar6 = (int)param_2[1];
  }
  else {
    *(char *)(*param_2 + (long)iVar6) = (char)param_1[0xb];
    iVar6 = (int)param_2[1] + 1;
    *(int *)(param_2 + 1) = iVar6;
  }
  if (iVar6 == *(int *)((long)param_2 + 0xc)) {
    FUN_009e6924(param_2,iVar6,0,param_1[0xc],1);
    iVar6 = (int)param_2[1];
  }
  else {
    *(char *)(*param_2 + (long)iVar6) = (char)param_1[0xc];
    iVar6 = (int)param_2[1] + 1;
    *(int *)(param_2 + 1) = iVar6;
  }
  if (iVar6 == *(int *)((long)param_2 + 0xc)) {
    FUN_009e6924(param_2,iVar6,0,param_1[0xd],1);
    iVar6 = (int)param_2[1];
  }
  else {
    *(char *)(*param_2 + (long)iVar6) = (char)param_1[0xd];
    iVar6 = (int)param_2[1] + 1;
    *(int *)(param_2 + 1) = iVar6;
  }
  if (iVar6 == *(int *)((long)param_2 + 0xc)) {
    FUN_009e6924(param_2,iVar6,0,param_1[0xe],1);
    iVar6 = (int)param_2[1];
  }
  else {
    *(char *)(*param_2 + (long)iVar6) = (char)param_1[0xe];
    iVar6 = (int)param_2[1] + 1;
    *(int *)(param_2 + 1) = iVar6;
  }
  if (iVar6 == *(int *)((long)param_2 + 0xc)) {
    FUN_009e6924(param_2,iVar6,0,param_1[0xf],1);
    iVar6 = (int)param_2[1];
  }
  else {
    *(char *)(*param_2 + (long)iVar6) = (char)param_1[0xf];
    iVar6 = (int)param_2[1] + 1;
    *(int *)(param_2 + 1) = iVar6;
  }
  if (iVar6 == *(int *)((long)param_2 + 0xc)) {
    FUN_009e6924(param_2,iVar6,0,param_1[0x10],1);
    iVar6 = (int)param_2[1];
  }
  else {
    *(char *)(*param_2 + (long)iVar6) = (char)param_1[0x10];
    iVar6 = (int)param_2[1] + 1;
    *(int *)(param_2 + 1) = iVar6;
  }
  uVar1 = param_1[0x11] << 6 | (param_1[0x12] & 3) << 4 | param_1[0x13] & 0xf;
  if (iVar6 == *(int *)((long)param_2 + 0xc)) {
    FUN_009e6924(param_2,iVar6,0,uVar1,1);
    iVar6 = (int)param_2[1];
  }
  else {
    *(char *)(*param_2 + (long)iVar6) = (char)uVar1;
    iVar6 = (int)param_2[1] + 1;
    *(int *)(param_2 + 1) = iVar6;
  }
  if (iVar6 == *(int *)((long)param_2 + 0xc)) {
    FUN_009e6924(param_2,iVar6,0,0,1);
    iVar6 = (int)param_2[1];
  }
  else {
    *(undefined1 *)(*param_2 + (long)iVar6) = 0;
    iVar6 = (int)param_2[1] + 1;
    *(int *)(param_2 + 1) = iVar6;
  }
  uVar4 = *(undefined2 *)(param_1 + 0x14);
  if (*(int *)((long)param_2 + 0xc) - iVar6 < 2) {
    FUN_009e6924(param_2,iVar6,0,0,2);
  }
  else {
    *(int *)(param_2 + 1) = iVar6 + 2;
    *(undefined2 *)(*param_2 + (long)iVar6) = 0;
  }
  local_50 = *param_2;
  local_48 = (int)param_2[1];
  FUN_0104a664(&local_50,iVar6,uVar4,2);
  iVar6 = (int)param_2[1];
  uVar4 = *(undefined2 *)(param_1 + 0x15);
  if (*(int *)((long)param_2 + 0xc) - iVar6 < 2) {
    FUN_009e6924(param_2,iVar6,0,0,2);
  }
  else {
    *(int *)(param_2 + 1) = iVar6 + 2;
    *(undefined2 *)(*param_2 + (long)iVar6) = 0;
  }
  local_50 = *param_2;
  local_48 = (int)param_2[1];
  FUN_0104a664(&local_50,iVar6,uVar4,2);
  iVar6 = (int)param_2[1];
  uVar4 = *(undefined2 *)(param_1 + 0x16);
  if (*(int *)((long)param_2 + 0xc) - iVar6 < 2) {
    FUN_009e6924(param_2,iVar6,0,0,2);
  }
  else {
    *(int *)(param_2 + 1) = iVar6 + 2;
    *(undefined2 *)(*param_2 + (long)iVar6) = 0;
  }
  local_50 = *param_2;
  local_48 = (int)param_2[1];
  FUN_0104a664(&local_50,iVar6,uVar4,2);
  local_48 = (int)param_2[1];
  local_50 = *param_2;
  uVar5 = (local_48 - iVar2) - 4;
  uVar1 = (local_48 - iVar2) - 1;
  if (-1 < (int)uVar5) {
    uVar1 = uVar5;
  }
  FUN_0104a664(&local_50,iVar2 + 2,uVar1 >> 2 & 0xffff,2);
  return param_2;
}

