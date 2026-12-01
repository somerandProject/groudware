// rea decompile_all
// name: FUN_00a98b54
// address: 0xa98b54
// body: available
// range: 0xa98b54-0xa98f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a98b54(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  undefined *local_120;
  undefined4 local_118;
  undefined *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  undefined *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined1 auStack_d0 [16];
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  char *local_b0;
  undefined4 local_a8;
  long local_a0 [2];
  undefined1 auStack_90 [16];
  char *local_80;
  undefined4 local_78;
  char local_74 [4];
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  local_60 = "www.";
  local_58 = 4;
  FUN_0121c414(auStack_90,&local_60);
  local_58 = *(undefined4 *)(param_1 + 0x60);
  local_60 = "";
  if (*(char **)(param_1 + 0x58) != (char *)0x0) {
    local_60 = *(char **)(param_1 + 0x58);
  }
                    /* try { // try from 00a98bb4 to 00a98bbf has its CatchHandler @ 00a98fb0 */
  FUN_0121d03c(auStack_90,&local_60);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = '\0';
  FUN_0121c688(&local_80,auStack_90);
  local_58 = 1;
  local_60 = "/";
                    /* try { // try from 00a98bf4 to 00a98bff has its CatchHandler @ 00a98f9c */
  FUN_0121c414(local_a0,&local_60);
                    /* try { // try from 00a98c04 to 00a98c13 has its CatchHandler @ 00a98f8c */
  FUN_010f49fc(&local_70,param_1 + 0xa8,&local_80,local_a0);
  FUN_0121c4d4(local_a0);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(auStack_90);
                    /* try { // try from 00a98c2c to 00a98c2f has its CatchHandler @ 00a98f84 */
  uVar2 = FUN_00bb88d4();
  local_a8 = 0xe;
  local_b0 = "betamaxCookies";
                    /* try { // try from 00a98c44 to 00a98c4b has its CatchHandler @ 00a98f7c */
  lVar3 = FUN_009cf704(uVar2,&local_b0);
                    /* try { // try from 00a98c54 to 00a98c63 has its CatchHandler @ 00a98f74 */
  FUN_0121c350(auStack_d0,param_1 + 0x38,0,0x7fffffff);
  local_58 = 1;
  local_60 = "@";
                    /* try { // try from 00a98c78 to 00a98c83 has its CatchHandler @ 00a98f68 */
  FUN_0121d03c(auStack_d0,&local_60);
  local_c0 = local_b4;
  local_b8 = 0;
  local_b4[0] = 0;
  FUN_0121c688(&local_c0,auStack_d0);
  local_58 = *(undefined4 *)(param_1 + 0x60);
  local_60 = "";
  if (*(char **)(param_1 + 0x58) != (char *)0x0) {
    local_60 = *(char **)(param_1 + 0x58);
  }
                    /* try { // try from 00a98cbc to 00a98cc7 has its CatchHandler @ 00a98f54 */
  FUN_0121d03c(&local_c0,&local_60);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = '\0';
  FUN_0121c688(&local_80,&local_c0);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(auStack_d0);
  local_d8 = 7;
  local_100 = "";
  if (local_80 != (char *)0x0) {
    local_100 = local_80;
  }
  local_e0 = "account";
  local_e8 = 3;
  local_f0 = &DAT_0028a69f;
  local_f8 = local_78;
                    /* try { // try from 00a98d3c to 00a98d4f has its CatchHandler @ 00a98f4c */
  lVar4 = FUN_0122baa0(lVar3 + 0x10,&local_e0,&local_f0,&local_100);
  if (lVar4 == 0) {
    local_60 = "account";
    local_58 = 7;
                    /* try { // try from 00a98e50 to 00a98e57 has its CatchHandler @ 00a98f3c */
    local_a0[0] = FUN_0121b4a8(&local_60);
                    /* try { // try from 00a98e5c to 00a98e67 has its CatchHandler @ 00a98f08 */
    lVar4 = FUN_0122afdc(lVar3 + 0x10,local_a0);
    if (*(int *)(local_a0[0] + -4) != 0) {
      pvVar6 = (void *)(local_a0[0] + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
      if (iVar1 == 1) {
        operator_delete__(pvVar6);
      }
    }
    local_110 = &DAT_0028a69f;
    local_108 = 3;
                    /* try { // try from 00a98ea8 to 00a98ed3 has its CatchHandler @ 00a98f40 */
    lVar3 = FUN_008ad5b4(lVar4 + 0x20,&local_110);
    local_60 = "";
    if (local_80 != (char *)0x0) {
      local_60 = local_80;
    }
    local_58 = local_78;
    uVar2 = FUN_0121b4a8(&local_60);
    lVar5 = *(long *)(lVar3 + 8);
    *(undefined8 *)(lVar3 + 8) = uVar2;
    if (*(int *)(lVar5 + -4) != 0) {
      pvVar6 = (void *)(lVar5 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
      if (iVar1 == 1) {
        operator_delete__(pvVar6);
      }
    }
  }
                    /* try { // try from 00a98d58 to 00a98d63 has its CatchHandler @ 00a98f48 */
  FUN_00a993d4(&local_60,param_1);
  local_120 = &DAT_0027500e;
  local_118 = 4;
                    /* try { // try from 00a98d7c to 00a98d8f has its CatchHandler @ 00a98fbc */
  lVar3 = FUN_008ad5b4(lVar4 + 0x20,&local_120);
  uVar2 = FUN_0121b69c(&local_60);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  FUN_0121c4d4(&local_60);
  local_60 = "";
  if (local_70 != (char *)0x0) {
    local_60 = local_70;
  }
  local_58 = local_68;
                    /* try { // try from 00a98de0 to 00a98de7 has its CatchHandler @ 00a98f44 */
  uVar2 = FUN_0121b4a8(&local_60);
  lVar3 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar2;
  if (*(int *)(lVar3 + -4) != 0) {
    pvVar6 = (void *)(lVar3 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_70);
  return;
}

