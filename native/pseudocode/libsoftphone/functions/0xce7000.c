// rea decompile_all
// name: FUN_00ce7000
// address: 0xce7000
// body: available
// range: 0xce7000-0xce733f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ce71b4) */
/* WARNING: Removing unreachable block (ram,0x00ce71cc) */

long FUN_00ce7000(long param_1)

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
  
  local_70 = "acrobits_block_rule_";
  local_68 = 0x14;
  FUN_0121c414(auStack_90,&local_70);
  puVar9 = (undefined8 *)((ulong)&local_70 | 4);
  iVar1 = 1;
  do {
    *puVar9 = 0;
    puVar9[1] = 0;
    *(undefined8 *)((long)puVar9 + 0xe) = 0;
    local_70 = (char *)CONCAT44(local_70._4_4_,1);
                    /* try { // try from 00ce705c to 00ce7067 has its CatchHandler @ 00ce73d0 */
    FUN_0104f834(&local_70,iVar1);
    local_48 = (int)local_70 + -1;
                    /* try { // try from 00ce7078 to 00ce7097 has its CatchHandler @ 00ce73ec */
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
                    /* try { // try from 00ce70dc to 00ce70e3 has its CatchHandler @ 00ce73c0 */
  local_50 = (undefined8 *)FUN_0121b4a8(&local_70);
                    /* try { // try from 00ce70ec to 00ce70f7 has its CatchHandler @ 00ce738c */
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
                    /* try { // try from 00ce7148 to 00ce714f has its CatchHandler @ 00ce7388 */
  uVar4 = FUN_0121b4a8(&local_70);
  local_68 = 2;
  local_70 = "id";
                    /* try { // try from 00ce716c to 00ce7173 has its CatchHandler @ 00ce7354 */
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
                    /* try { // try from 00ce71ec to 00ce71f3 has its CatchHandler @ 00ce7350 */
  local_50 = (undefined8 *)FUN_0121b4a8(&local_70);
  lVar5 = lVar3 + 0x10;
                    /* try { // try from 00ce71fc to 00ce7207 has its CatchHandler @ 00ce734c */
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
                    /* try { // try from 00ce7248 to 00ce7253 has its CatchHandler @ 00ce7348 */
  lVar6 = FUN_0081a9b4(lVar5,&local_a0);
  local_b0 = "pr:sub-handling";
  local_a8 = 0xf;
                    /* try { // try from 00ce726c to 00ce7293 has its CatchHandler @ 00ce73c4 */
  lVar6 = FUN_0081a9b4(lVar6 + 0x10,&local_b0);
  local_70 = "polite-block";
  local_68 = 0xc;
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
  local_68 = 0x12;
  local_70 = "cp:transformations";
                    /* try { // try from 00ce72d8 to 00ce72df has its CatchHandler @ 00ce7344 */
  local_50 = (undefined8 *)FUN_0121b4a8(&local_70);
                    /* try { // try from 00ce72e4 to 00ce72ef has its CatchHandler @ 00ce7340 */
  FUN_0122afdc(lVar5,&local_50);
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

