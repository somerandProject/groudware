// rea decompile_all
// name: FUN_00e35854
// address: 0xe35854
// body: available
// range: 0xe35854-0xe35c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e35ad4) */
/* WARNING: Removing unreachable block (ram,0x00e35af0) */
/* WARNING: Removing unreachable block (ram,0x00e35afc) */
/* WARNING: Removing unreachable block (ram,0x00e35b04) */
/* WARNING: Removing unreachable block (ram,0x00e35b20) */
/* WARNING: Removing unreachable block (ram,0x00e35b2c) */
/* WARNING: Removing unreachable block (ram,0x00e35b34) */
/* WARNING: Removing unreachable block (ram,0x00e35b50) */
/* WARNING: Removing unreachable block (ram,0x00e35b5c) */
/* WARNING: Removing unreachable block (ram,0x00e35b64) */
/* WARNING: Removing unreachable block (ram,0x00e35b80) */
/* WARNING: Removing unreachable block (ram,0x00e35b8c) */
/* WARNING: Removing unreachable block (ram,0x00e35b94) */
/* WARNING: Removing unreachable block (ram,0x00e35bac) */

long FUN_00e35854(undefined8 *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  local_48 = *(undefined4 *)(param_1 + 1);
  local_50 = "";
  if ((char *)*param_1 != (char *)0x0) {
    local_50 = (char *)*param_1;
  }
  lVar4 = param_2 + 0x20;
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "Scheme";
  local_48 = 6;
                    /* try { // try from 00e358b8 to 00e358c3 has its CatchHandler @ 00e35d94 */
  lVar3 = FUN_008ad5b4(lVar4,&local_50);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_48 = *(undefined4 *)(param_1 + 3);
  local_50 = "";
  if ((char *)param_1[2] != (char *)0x0) {
    local_50 = (char *)param_1[2];
  }
                    /* try { // try from 00e3590c to 00e35913 has its CatchHandler @ 00e35d80 */
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "UserDisplayName";
  local_48 = 0xf;
                    /* try { // try from 00e3592c to 00e35937 has its CatchHandler @ 00e35d40 */
  lVar3 = FUN_008ad5b4(lVar4,&local_50);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_48 = *(undefined4 *)(param_1 + 5);
  local_50 = "";
  if ((char *)param_1[4] != (char *)0x0) {
    local_50 = (char *)param_1[4];
  }
                    /* try { // try from 00e35980 to 00e35987 has its CatchHandler @ 00e35d2c */
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "UserName";
  local_48 = 8;
                    /* try { // try from 00e359a0 to 00e359ab has its CatchHandler @ 00e35ce8 */
  lVar3 = FUN_008ad5b4(lVar4,&local_50);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_48 = *(undefined4 *)(param_1 + 9);
  local_50 = "";
  if ((char *)param_1[8] != (char *)0x0) {
    local_50 = (char *)param_1[8];
  }
                    /* try { // try from 00e359f4 to 00e359fb has its CatchHandler @ 00e35cd4 */
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "Domain";
  local_48 = 6;
                    /* try { // try from 00e35a14 to 00e35a1f has its CatchHandler @ 00e35c94 */
  lVar3 = FUN_008ad5b4(lVar4,&local_50);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_48 = *(undefined4 *)(param_1 + 0xb);
  local_50 = "";
  if ((char *)param_1[10] != (char *)0x0) {
    local_50 = (char *)param_1[10];
  }
                    /* try { // try from 00e35a68 to 00e35a6f has its CatchHandler @ 00e35c80 */
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "DomainPort";
  local_48 = 10;
                    /* try { // try from 00e35a88 to 00e35a93 has its CatchHandler @ 00e35c3c */
  lVar4 = FUN_008ad5b4(lVar4,&local_50);
  lVar3 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar2;
  if (*(int *)(lVar3 + -4) != 0) {
    pvVar6 = (void *)(lVar3 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  if (*(int *)(param_1 + 7) != 0) {
    local_60 = "UserParams";
    local_58 = 10;
    uVar2 = FUN_0081a9b4(param_2 + 0x10,&local_60);
    FUN_00e356f0(uVar2,param_1 + 6);
  }
  if (*(int *)(param_1 + 0xd) != 0) {
    local_70 = "Params";
    local_68 = 6;
    uVar2 = FUN_0081a9b4(param_2 + 0x10,&local_70);
    FUN_00e356f0(uVar2,param_1 + 0xc);
  }
  return param_2;
}

