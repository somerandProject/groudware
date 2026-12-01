// rea decompile_all
// name: FUN_00e21308
// address: 0xe21308
// body: available
// range: 0xe21308-0xe216bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e21410) */
/* WARNING: Removing unreachable block (ram,0x00e21428) */
/* WARNING: Removing unreachable block (ram,0x00e214dc) */
/* WARNING: Removing unreachable block (ram,0x00e214f4) */

void FUN_00e21308(long param_1,undefined8 *param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  undefined1 *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  long local_88;
  undefined4 *local_80;
  undefined8 local_78;
  long local_70;
  undefined8 local_68;
  long local_60;
  undefined8 local_58;
  char *local_50;
  int local_48;
  
  local_50 = "Reason";
  local_48 = 6;
  local_88 = FUN_0121b4a8(&local_50);
                    /* try { // try from 00e21348 to 00e21353 has its CatchHandler @ 00e21718 */
  FUN_0122c578(&local_80,&local_88);
  if (*(int *)(local_88 + -4) != 0) {
    pvVar10 = (void *)(local_88 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar4 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_48 = *(int *)(param_2 + 1);
  local_50 = "";
  if ((char *)*param_2 != (char *)0x0) {
    local_50 = (char *)*param_2;
  }
                    /* try { // try from 00e213a0 to 00e213a7 has its CatchHandler @ 00e21714 */
  uVar5 = FUN_0121b4a8(&local_50);
  local_50 = "protocol";
  local_48 = 8;
                    /* try { // try from 00e213c8 to 00e213cf has its CatchHandler @ 00e216e4 */
  lVar6 = FUN_008ad5b4(&local_60,&local_50);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar4 == 1) {
      operator_delete__(pvVar10);
    }
  }
  local_90 = 6;
  local_98 = "Params";
                    /* try { // try from 00e21450 to 00e21457 has its CatchHandler @ 00e216e0 */
  lVar6 = FUN_0081a9b4(&local_70,&local_98);
  local_48 = *(int *)(param_2 + 3);
  local_50 = "";
  if ((char *)param_2[2] != (char *)0x0) {
    local_50 = (char *)param_2[2];
  }
                    /* try { // try from 00e21474 to 00e2147b has its CatchHandler @ 00e216dc */
  uVar5 = FUN_0121b4a8(&local_50);
  local_48 = 5;
  local_50 = "cause";
                    /* try { // try from 00e21498 to 00e214a3 has its CatchHandler @ 00e216c8 */
  lVar8 = FUN_008ad5b4(lVar6 + 0x20,&local_50);
  lVar9 = *(long *)(lVar8 + 8);
  *(undefined8 *)(lVar8 + 8) = uVar5;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar10 = (void *)(lVar9 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar4 == 1) {
      operator_delete__(pvVar10);
    }
  }
                    /* try { // try from 00e21504 to 00e21513 has its CatchHandler @ 00e216c4 */
  FUN_0121c350(&local_50,param_2 + 4,0,0x7fffffff);
  pcVar1 = "";
  if (local_50 != (char *)0x0) {
    pcVar1 = local_50;
  }
  if (((local_48 < 2) || (cVar3 = *pcVar1, cVar3 != pcVar1[local_48 - 1])) ||
     ((cVar3 != '\"' && (cVar3 != '\'')))) {
                    /* try { // try from 00e21550 to 00e2156f has its CatchHandler @ 00e21750 */
    uVar5 = FUN_0121dcc0(&local_50,0,0x22,1);
    FUN_0121d138(uVar5,0x22,1);
  }
  local_a0 = 4;
  local_a8 = &DAT_002b0edb;
                    /* try { // try from 00e21584 to 00e2159b has its CatchHandler @ 00e2175c */
  lVar6 = FUN_008ad5b4(lVar6 + 0x20,&local_a8);
  uVar5 = FUN_0121b69c(&local_50);
  lVar8 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar10 = (void *)(lVar8 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar4 == 1) {
      operator_delete__(pvVar10);
    }
  }
  FUN_0121c4d4(&local_50);
  local_b8 = "Headers";
  local_b0 = 7;
                    /* try { // try from 00e215ec to 00e215f3 has its CatchHandler @ 00e216c0 */
  lVar6 = FUN_0081a9b4(param_1 + 0x10,&local_b8);
  local_c8 = "Reason-List";
  local_c0 = 0xb;
                    /* try { // try from 00e2160c to 00e21637 has its CatchHandler @ 00e21754 */
  lVar6 = FUN_0081a9b4(lVar6 + 0x10,&local_c8);
  local_d8 = &DAT_002bc31a;
  if (local_80 != (undefined4 *)0x0) {
    local_d8 = local_80;
  }
  local_d0 = local_80[-1];
  puVar7 = (undefined8 *)FUN_0081a9b4(lVar6 + 0x10,&local_d8);
  puVar2 = (undefined4 *)*puVar7;
  uVar5 = puVar7[1];
  *puVar7 = local_80;
  lVar6 = puVar7[2];
  uVar11 = puVar7[3];
  lVar8 = puVar7[4];
  puVar7[1] = local_78;
  puVar7[2] = local_70;
  *(undefined4 *)(puVar7 + 3) = (undefined4)local_68;
  *(undefined4 *)((long)puVar7 + 0x1c) = local_68._4_4_;
  uVar12 = puVar7[5];
  puVar7[4] = local_60;
  *(undefined4 *)(puVar7 + 5) = (undefined4)local_58;
  *(undefined4 *)((long)puVar7 + 0x2c) = local_58._4_4_;
  local_80 = puVar2;
  local_78 = uVar5;
  local_70 = lVar6;
  local_68 = uVar11;
  local_60 = lVar8;
  local_58 = uVar12;
  FUN_0122c6f4(&local_80);
  return;
}

