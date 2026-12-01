// rea decompile_all
// name: FUN_00ce6bd0
// address: 0xce6bd0
// body: available
// range: 0xce6bd0-0xce6f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ce6d84) */
/* WARNING: Removing unreachable block (ram,0x00ce6d9c) */

long FUN_00ce6bd0(long param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  undefined8 *puVar9;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined1 auStack_90 [8];
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char local_74 [4];
  char *local_70;
  undefined4 local_68;
  undefined8 *local_50;
  int local_48;
  
  local_70 = "acrobits_allow_rule_";
  local_68 = 0x14;
  FUN_0121c414(auStack_90,&local_70);
  puVar9 = (undefined8 *)((ulong)&local_70 | 4);
  iVar1 = 1;
  do {
    *puVar9 = 0;
    puVar9[1] = 0;
    *(undefined8 *)((long)puVar9 + 0xe) = 0;
    local_70 = (char *)CONCAT44(local_70._4_4_,1);
                    /* try { // try from 00ce6c2c to 00ce6c37 has its CatchHandler @ 00ce6fcc */
    FUN_0104f834(&local_70,iVar1);
    local_48 = (int)local_70 + -1;
                    /* try { // try from 00ce6c48 to 00ce6c67 has its CatchHandler @ 00ce6fe8 */
    local_50 = puVar9;
    FUN_0121d1b8(auStack_90,local_88,0x7fffffff,&local_50);
    uVar2 = FUN_00ce6a9c(param_1,auStack_90);
    iVar1 = iVar1 + 1;
  } while ((uVar2 & 1) == 0);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = '\0';
  FUN_0121c688(&local_80,auStack_90);
  FUN_0121c4d4(auStack_90);
  local_68 = 7;
  local_70 = "cp:rule";
                    /* try { // try from 00ce6cac to 00ce6cb3 has its CatchHandler @ 00ce6fbc */
  local_50 = (undefined8 *)FUN_0121b4a8(&local_70);
                    /* try { // try from 00ce6cbc to 00ce6cc7 has its CatchHandler @ 00ce6f88 */
  lVar3 = FUN_0122afdc(param_1 + 0x10,&local_50);
  if (*(int *)((long)local_50 + -4) != 0) {
    puVar9 = local_50 + -1;
    iVar1 = FUN_013a0a00(0xffffffff,puVar9);
    if (iVar1 == 1) {
      operator_delete__(puVar9);
    }
  }
  local_70 = "";
  if (local_80 != (char *)0x0) {
    local_70 = local_80;
  }
  local_68 = local_78;
                    /* try { // try from 00ce6d18 to 00ce6d1f has its CatchHandler @ 00ce6f84 */
  uVar4 = FUN_0121b4a8(&local_70);
  local_68 = 2;
  local_70 = "id";
                    /* try { // try from 00ce6d3c to 00ce6d43 has its CatchHandler @ 00ce6f50 */
  lVar5 = FUN_008ad5b4(lVar3 + 0x20,&local_70);
  lVar6 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar8 = (void *)(lVar6 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar1 == 1) {
      operator_delete__(pvVar8);
    }
  }
  local_68 = 0xd;
  local_70 = "cp:conditions";
                    /* try { // try from 00ce6dbc to 00ce6dc3 has its CatchHandler @ 00ce6f4c */
  local_50 = (undefined8 *)FUN_0121b4a8(&local_70);
  lVar5 = lVar3 + 0x10;
                    /* try { // try from 00ce6dcc to 00ce6dd7 has its CatchHandler @ 00ce6f48 */
  FUN_0122afdc(lVar5,&local_50);
  if (*(int *)((long)local_50 + -4) != 0) {
    puVar9 = local_50 + -1;
    iVar1 = FUN_013a0a00(0xffffffff,puVar9);
    if (iVar1 == 1) {
      operator_delete__(puVar9);
    }
  }
  local_98 = 10;
  local_a0 = "cp:actions";
                    /* try { // try from 00ce6e18 to 00ce6e23 has its CatchHandler @ 00ce6f44 */
  lVar6 = FUN_0081a9b4(lVar5,&local_a0);
  local_b0 = "pr:sub-handling";
  local_a8 = 0xf;
                    /* try { // try from 00ce6e3c to 00ce6e63 has its CatchHandler @ 00ce6fc0 */
  lVar6 = FUN_0081a9b4(lVar6 + 0x10,&local_b0);
  local_70 = "allow";
  local_68 = 5;
  uVar4 = FUN_0121b4a8(&local_70);
  lVar7 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar4;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar8 = (void *)(lVar7 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar1 == 1) {
      operator_delete__(pvVar8);
    }
  }
  local_b8 = 0x12;
  local_c0 = "cp:transformations";
                    /* try { // try from 00ce6ea8 to 00ce6eb3 has its CatchHandler @ 00ce6f40 */
  lVar5 = FUN_0081a9b4(lVar5,&local_c0);
  local_70 = "pr:provide-all-attributes";
  local_68 = 0x19;
                    /* try { // try from 00ce6ecc to 00ce6ed3 has its CatchHandler @ 00ce6f3c */
  local_50 = (undefined8 *)FUN_0121b4a8(&local_70);
                    /* try { // try from 00ce6edc to 00ce6ee7 has its CatchHandler @ 00ce6f38 */
  FUN_0122afdc(lVar5 + 0x10,&local_50);
  if (*(int *)((long)local_50 + -4) != 0) {
    puVar9 = local_50 + -1;
    iVar1 = FUN_013a0a00(0xffffffff,puVar9);
    if (iVar1 == 1) {
      operator_delete__(puVar9);
    }
  }
  FUN_0121c4d4(&local_80);
  return lVar3;
}

