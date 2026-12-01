// rea decompile_all
// name: FUN_00b68fe0
// address: 0xb68fe0
// body: available
// range: 0xb68fe0-0xb69383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b691f0) */
/* WARNING: Removing unreachable block (ram,0x00b69208) */
/* WARNING: Removing unreachable block (ram,0x00b6928c) */
/* WARNING: Removing unreachable block (ram,0x00b692a4) */

void FUN_00b68fe0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4)

{
  undefined4 *__s1;
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  void *pvVar9;
  long *plVar10;
  ulong uVar11;
  char *local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_a0 [24];
  char *local_88;
  undefined4 local_80;
  long local_78;
  char *local_70;
  undefined8 uStack_68;
  
  plVar10 = *(long **)(param_4 + 0x10);
  uVar11 = (ulong)*(uint *)(param_4 + 0x18);
  if (*(uint *)(param_4 + 0x18) != 0) {
    pvVar9 = (void *)*param_1;
    iVar2 = *(int *)(param_1 + 1);
    do {
      lVar8 = *plVar10;
      local_70 = "uri";
      uStack_68 = CONCAT44(uStack_68._4_4_,3);
      lVar3 = FUN_0081a9b4(lVar8 + 0x10,&local_70);
      puVar5 = *(undefined4 **)(lVar3 + 8);
      __s1 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        __s1 = puVar5;
      }
      if ((puVar5[-1] == iVar2) &&
         ((iVar2 == 0 || (iVar1 = memcmp(__s1,pvVar9,(long)iVar2), iVar1 == 0)))) goto LAB_00b690e8;
      uVar11 = uVar11 - 1;
      plVar10 = plVar10 + 1;
    } while (uVar11 != 0);
  }
  uStack_b8 = CONCAT44(uStack_b8._4_4_,5);
  local_c0 = "entry";
  local_78 = FUN_0121b4a8(&local_c0);
                    /* try { // try from 00b690ac to 00b690b7 has its CatchHandler @ 00b693d4 */
  lVar8 = FUN_0122afdc((undefined8 *)(param_4 + 0x10),&local_78);
  if (*(int *)(local_78 + -4) != 0) {
    pvVar9 = (void *)(local_78 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar2 == 1) {
      operator_delete__(pvVar9);
    }
  }
LAB_00b690e8:
  if (*(int *)(lVar8 + 0x18) == 0) {
    uStack_b8 = CONCAT44(uStack_b8._4_4_,3);
    local_c0 = "uri";
    local_70 = (char *)FUN_0121b4a8(&local_c0);
    uStack_b8 = param_1[1];
    local_c0 = (char *)*param_1;
                    /* try { // try from 00b6930c to 00b69313 has its CatchHandler @ 00b693b8 */
    local_78 = FUN_0121b4a8(&local_c0);
                    /* try { // try from 00b69318 to 00b69327 has its CatchHandler @ 00b69384 */
    FUN_0122b29c(lVar8 + 0x10,&local_70,&local_78);
    if (*(int *)(local_78 + -4) != 0) {
      pvVar9 = (void *)(local_78 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar9);
      if (iVar2 == 1) {
        operator_delete__(pvVar9);
      }
    }
    if (*(int *)(local_70 + -4) != 0) {
      pcVar7 = local_70 + -8;
      iVar2 = FUN_013a0a00(0xffffffff,pcVar7);
      if (iVar2 == 1) {
        operator_delete__(pcVar7);
      }
    }
  }
  local_80 = 7;
  local_88 = "sources";
  lVar3 = FUN_0081a9b4(lVar8 + 0x10,&local_88);
  local_70 = "source";
  uStack_68 = CONCAT44(uStack_68._4_4_,6);
  local_78 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00b69138 to 00b69143 has its CatchHandler @ 00b69420 */
  FUN_0122c578(&local_c0,&local_78);
  if (*(int *)(local_78 + -4) != 0) {
    pvVar9 = (void *)(local_78 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar2 == 1) {
      operator_delete__(pvVar9);
    }
  }
  uStack_68 = param_2[1];
  local_70 = (char *)*param_2;
                    /* try { // try from 00b6917c to 00b69183 has its CatchHandler @ 00b6940c */
  uVar4 = FUN_0121b4a8(&local_70);
  local_70 = "type";
  uStack_68 = CONCAT44(uStack_68._4_4_,4);
                    /* try { // try from 00b691a4 to 00b691af has its CatchHandler @ 00b693dc */
  lVar8 = FUN_008ad5b4(auStack_a0,&local_70);
  lVar6 = *(long *)(lVar8 + 8);
  *(undefined8 *)(lVar8 + 8) = uVar4;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar9 = (void *)(lVar6 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar2 == 1) {
      operator_delete__(pvVar9);
    }
  }
  if (*(int *)(param_3 + 1) != 0) {
    uStack_68 = param_3[1];
    local_70 = (char *)*param_3;
                    /* try { // try from 00b69228 to 00b6922f has its CatchHandler @ 00b693d0 */
    uVar4 = FUN_0121b4a8(&local_70);
    local_70 = "id";
    uStack_68 = CONCAT44(uStack_68._4_4_,2);
                    /* try { // try from 00b69248 to 00b69253 has its CatchHandler @ 00b693cc */
    lVar8 = FUN_008ad5b4(auStack_a0,&local_70);
    lVar6 = *(long *)(lVar8 + 8);
    *(undefined8 *)(lVar8 + 8) = uVar4;
    if (*(int *)(lVar6 + -4) != 0) {
      pvVar9 = (void *)(lVar6 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar9);
      if (iVar2 == 1) {
        operator_delete__(pvVar9);
      }
    }
  }
                    /* try { // try from 00b692b4 to 00b692bb has its CatchHandler @ 00b693d8 */
  FUN_0122b374(lVar3 + 0x10,&local_c0);
  FUN_0122c6f4(&local_c0);
  return;
}

