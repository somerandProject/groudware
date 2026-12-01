// rea decompile_all
// name: FUN_00e09314
// address: 0xe09314
// body: available
// range: 0xe09314-0xe0972f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e095ac) */
/* WARNING: Removing unreachable block (ram,0x00e095c8) */
/* WARNING: Removing unreachable block (ram,0x00e095d4) */
/* WARNING: Removing unreachable block (ram,0x00e095dc) */
/* WARNING: Removing unreachable block (ram,0x00e095f8) */
/* WARNING: Removing unreachable block (ram,0x00e09604) */
/* WARNING: Removing unreachable block (ram,0x00e0960c) */
/* WARNING: Removing unreachable block (ram,0x00e09628) */
/* WARNING: Removing unreachable block (ram,0x00e09634) */
/* WARNING: Removing unreachable block (ram,0x00e0963c) */
/* WARNING: Removing unreachable block (ram,0x00e09658) */
/* WARNING: Removing unreachable block (ram,0x00e09664) */
/* WARNING: Removing unreachable block (ram,0x00e0966c) */
/* WARNING: Removing unreachable block (ram,0x00e09684) */

long FUN_00e09314(undefined8 *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  undefined8 uVar7;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 local_58;
  char *local_50;
  undefined4 local_48;
  
  local_48 = *(undefined4 *)(param_1 + 1);
  local_50 = "";
  if ((char *)*param_1 != (char *)0x0) {
    local_50 = (char *)*param_1;
  }
  lVar4 = param_2 + 0x20;
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "AccountId";
  local_48 = 9;
                    /* try { // try from 00e09378 to 00e09383 has its CatchHandler @ 00e09898 */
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
                    /* try { // try from 00e093cc to 00e093d3 has its CatchHandler @ 00e09884 */
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "UserName";
  local_48 = 8;
                    /* try { // try from 00e093ec to 00e093f7 has its CatchHandler @ 00e09844 */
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
                    /* try { // try from 00e09440 to 00e09447 has its CatchHandler @ 00e09830 */
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "Domain";
  local_48 = 6;
                    /* try { // try from 00e09460 to 00e0946b has its CatchHandler @ 00e097ec */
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
  local_48 = *(undefined4 *)(param_1 + 7);
  local_50 = "";
  if ((char *)param_1[6] != (char *)0x0) {
    local_50 = (char *)param_1[6];
  }
                    /* try { // try from 00e094b4 to 00e094bb has its CatchHandler @ 00e097d8 */
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "ProxyUserName";
  local_48 = 0xd;
                    /* try { // try from 00e094d4 to 00e094df has its CatchHandler @ 00e09798 */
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
  local_50 = "Empty";
  if (*(int *)(param_1 + 9) != 0) {
    local_50 = "Not Empty";
  }
  local_48 = 5;
  if (*(int *)(param_1 + 9) != 0) {
    local_48 = 9;
  }
                    /* try { // try from 00e09540 to 00e09547 has its CatchHandler @ 00e09784 */
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "ProxyPassword";
  local_48 = 0xd;
                    /* try { // try from 00e09560 to 00e0956b has its CatchHandler @ 00e09740 */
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
  FUN_0122ab10(&local_60,param_1 + 10);
  local_70 = "RouteSet";
  local_68 = 8;
                    /* try { // try from 00e096b4 to 00e096bf has its CatchHandler @ 00e09730 */
  lVar4 = FUN_0081a9b4(param_2 + 0x10,&local_70);
  uVar2 = *(undefined8 *)(lVar4 + 0x10);
  uVar7 = *(undefined8 *)(lVar4 + 0x18);
  *(undefined8 *)(lVar4 + 0x10) = local_60;
  *(undefined8 *)(lVar4 + 0x18) = local_58;
  local_60 = uVar2;
  local_58 = uVar7;
  thunk_FUN_0122acec(&local_60);
  local_78 = 8;
  local_80 = "Optional";
  uVar2 = FUN_0081a9b4(param_2 + 0x10,&local_80);
  FUN_00e098d0(param_1 + 0xc,uVar2);
  return param_2;
}

