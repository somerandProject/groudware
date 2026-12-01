// rea decompile_all
// name: FUN_00d9ec7c
// address: 0xd9ec7c
// body: available
// range: 0xd9ec7c-0xd9f0db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d9efa4) */
/* WARNING: Removing unreachable block (ram,0x00d9efc0) */
/* WARNING: Removing unreachable block (ram,0x00d9efcc) */
/* WARNING: Removing unreachable block (ram,0x00d9efd4) */
/* WARNING: Removing unreachable block (ram,0x00d9eff0) */
/* WARNING: Removing unreachable block (ram,0x00d9effc) */
/* WARNING: Removing unreachable block (ram,0x00d9f004) */
/* WARNING: Removing unreachable block (ram,0x00d9f020) */
/* WARNING: Removing unreachable block (ram,0x00d9f02c) */
/* WARNING: Removing unreachable block (ram,0x00d9f034) */
/* WARNING: Removing unreachable block (ram,0x00d9f050) */
/* WARNING: Removing unreachable block (ram,0x00d9f05c) */
/* WARNING: Removing unreachable block (ram,0x00d9f064) */
/* WARNING: Removing unreachable block (ram,0x00d9f07c) */
/* WARNING: Removing unreachable block (ram,0x00d9f098) */
/* WARNING: Removing unreachable block (ram,0x00d9f0b0) */

long FUN_00d9ec7c(char *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  undefined1 *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined4 local_58;
  
  local_60 = "No";
  if (*param_1 != '\0') {
    local_60 = "Yes";
  }
  local_58 = 2;
  if (*param_1 != '\0') {
    local_58 = 3;
  }
  lVar4 = param_2 + 0x20;
  uVar2 = FUN_0121b4a8(&local_60);
  local_60 = "Enabled";
  local_58 = 7;
                    /* try { // try from 00d9ecf0 to 00d9ecfb has its CatchHandler @ 00d9f2b0 */
  lVar3 = FUN_008ad5b4(lVar4,&local_60);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_70 = (undefined1 *)((long)&uStack_68 + 4);
  uStack_68 = 0;
                    /* try { // try from 00d9ed3c to 00d9ed43 has its CatchHandler @ 00d9f268 */
  FUN_010a4efc(param_1 + 8,&local_70);
                    /* try { // try from 00d9ed44 to 00d9ed4b has its CatchHandler @ 00d9f264 */
  uVar2 = FUN_0121b69c(&local_70);
  local_60 = "Address";
  local_58 = 7;
                    /* try { // try from 00d9ed64 to 00d9ed6f has its CatchHandler @ 00d9f230 */
  lVar3 = FUN_008ad5b4(lVar4,&local_60);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_58 = *(undefined4 *)(param_1 + 0x48);
  local_60 = "";
  if (*(char **)(param_1 + 0x40) != (char *)0x0) {
    local_60 = *(char **)(param_1 + 0x40);
  }
                    /* try { // try from 00d9edc0 to 00d9edc7 has its CatchHandler @ 00d9f21c */
  uVar2 = FUN_0121b4a8(&local_60);
  local_60 = "UserName";
  local_58 = 8;
                    /* try { // try from 00d9ede0 to 00d9edeb has its CatchHandler @ 00d9f1dc */
  lVar3 = FUN_008ad5b4(lVar4,&local_60);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_60 = "Empty";
  if (*(int *)(param_1 + 0x58) != 0) {
    local_60 = "Not Empty";
  }
  local_58 = 5;
  if (*(int *)(param_1 + 0x58) != 0) {
    local_58 = 9;
  }
                    /* try { // try from 00d9ee4c to 00d9ee53 has its CatchHandler @ 00d9f1c8 */
  uVar2 = FUN_0121b4a8(&local_60);
  local_60 = "Password";
  local_58 = 8;
                    /* try { // try from 00d9ee6c to 00d9ee77 has its CatchHandler @ 00d9f184 */
  lVar3 = FUN_008ad5b4(lVar4,&local_60);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_58 = *(undefined4 *)(param_1 + 0x68);
  local_60 = "";
  if (*(char **)(param_1 + 0x60) != (char *)0x0) {
    local_60 = *(char **)(param_1 + 0x60);
  }
                    /* try { // try from 00d9eec0 to 00d9eec7 has its CatchHandler @ 00d9f170 */
  uVar2 = FUN_0121b4a8(&local_60);
  local_60 = "UserAgent";
  local_58 = 9;
                    /* try { // try from 00d9eee0 to 00d9eeeb has its CatchHandler @ 00d9f130 */
  lVar3 = FUN_008ad5b4(lVar4,&local_60);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_60 = "No";
  if (param_1[0x70] != '\0') {
    local_60 = "Yes";
  }
  local_58 = 2;
  if (param_1[0x70] != '\0') {
    local_58 = 3;
  }
                    /* try { // try from 00d9ef38 to 00d9ef3f has its CatchHandler @ 00d9f11c */
  uVar2 = FUN_0121b4a8(&local_60);
  local_60 = "RequireResponseMAC";
  local_58 = 0x12;
                    /* try { // try from 00d9ef58 to 00d9ef63 has its CatchHandler @ 00d9f0dc */
  lVar4 = FUN_008ad5b4(lVar4,&local_60);
  lVar3 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar2;
  if (*(int *)(lVar3 + -4) != 0) {
    pvVar6 = (void *)(lVar3 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  FUN_0121c4d4(&local_70);
  return param_2;
}

