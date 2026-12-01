// rea decompile_all
// name: FUN_00a98788
// address: 0xa98788
// body: available
// range: 0xa98788-0xa98993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa9896c to 0xa973c4 FUN_00a973c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a98788(long param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined1 auStack_80 [16];
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined4 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  char *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  if (param_2 != 3) {
    *(int *)(param_1 + 0xb8) = param_2;
    FUN_00a973c4(param_1);
    return;
  }
  FUN_00a4ba90(param_1 + 0xa8,0,*(undefined4 *)(param_1 + 0xb0));
  uVar2 = FUN_00bb88d4();
  local_48 = 0xe;
  local_50 = "betamaxCookies";
  lVar3 = FUN_009cf704(uVar2,&local_50);
  FUN_0121c350(auStack_80,param_1 + 0x38,0,0x7fffffff);
  local_38 = 1;
  local_40 = (undefined4 *)&DAT_00295d7e;
                    /* try { // try from 00a98804 to 00a9880f has its CatchHandler @ 00a989bc */
  FUN_0121d03c(auStack_80,&local_40);
  local_70 = local_64;
  local_68 = 0;
  local_64[0] = 0;
  FUN_0121c688(&local_70,auStack_80);
  local_38 = *(undefined4 *)(param_1 + 0x60);
  local_40 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x58) != (undefined4 *)0x0) {
    local_40 = *(undefined4 **)(param_1 + 0x58);
  }
                    /* try { // try from 00a98850 to 00a9885b has its CatchHandler @ 00a989a8 */
  FUN_0121d03c(&local_70,&local_40);
  local_60 = (undefined4 *)local_54;
  local_58 = 0;
  local_54[0] = 0;
  FUN_0121c688(&local_60,&local_70);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(auStack_80);
  local_90 = "account";
  local_b0 = &DAT_002bc31a;
  if (local_60 != (undefined4 *)0x0) {
    local_b0 = local_60;
  }
  local_a0 = &DAT_0028a69f;
  local_98 = 3;
  local_88 = 7;
  local_a8 = local_58;
                    /* try { // try from 00a988d0 to 00a988df has its CatchHandler @ 00a9899c */
  lVar3 = FUN_0122baa0(lVar3 + 0x10,&local_90,&local_a0,&local_b0);
  if (lVar3 != 0) {
    local_40 = &DAT_002bc31a;
    local_38 = 0;
                    /* try { // try from 00a988f0 to 00a988f7 has its CatchHandler @ 00a98998 */
    uVar2 = FUN_0121b4a8(&local_40);
    lVar4 = *(long *)(lVar3 + 8);
    *(undefined8 *)(lVar3 + 8) = uVar2;
    if (*(int *)(lVar4 + -4) != 0) {
      pvVar5 = (void *)(lVar4 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar1 == 1) {
        operator_delete__(pvVar5);
      }
    }
  }
  if ((*(int *)(param_1 + 0xb8) == 2) && (*(int *)(param_1 + 0xbc) == 0)) {
    *(undefined8 *)(param_1 + 0xb8) = 0x100000000;
                    /* try { // try from 00a98948 to 00a9894f has its CatchHandler @ 00a98994 */
    FUN_00a973c4(param_1);
  }
  else {
    *(undefined4 *)(param_1 + 0xb8) = 3;
  }
  FUN_0121c4d4(&local_60);
  return;
}

