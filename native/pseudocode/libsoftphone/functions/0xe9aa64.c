// rea decompile_all
// name: FUN_00e9aa64
// address: 0xe9aa64
// body: available
// range: 0xe9aa64-0xe9ad6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e9accc) */
/* WARNING: Removing unreachable block (ram,0x00e9ace4) */

void FUN_00e9aa64(long param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined4 *puVar8;
  long lVar9;
  void *pvVar10;
  long local_a8;
  long *local_a0;
  undefined4 local_98;
  undefined1 auStack_80 [16];
  char *local_70;
  undefined4 local_68;
  undefined *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  char *local_30;
  undefined4 local_28;
  
  plVar7 = (long *)*param_2;
  if ((*(int *)((long)plVar7 + -4) == 0xf) &&
     (*plVar7 == 0x663a6d6165727473 && *(long *)((long)plVar7 + 7) == 0x7365727574616566)) {
    local_a0 = (long *)0x270c91;
    local_98 = 0x14;
    uVar1 = FUN_0122bc3c(param_2 + 2,&local_a0,0xffffffff);
    if (((int)uVar1 < 0) || (lVar6 = *(long *)(param_2[2] + (ulong)uVar1 * 8), lVar6 == 0)) {
      lVar6 = FUN_0122c33c();
    }
    FUN_00e9ae04(&local_a0,param_1,lVar6);
    plVar5 = *(long **)(param_1 + 0x4c8);
    *(long **)(param_1 + 0x4c8) = local_a0;
    plVar7 = local_a0;
    if ((plVar5 != local_a0) && (plVar5 != (long *)0x0)) {
      (**(code **)(*plVar5 + 8))();
      plVar7 = *(long **)(param_1 + 0x4c8);
    }
    if (plVar7 == (long *)0x0) {
      local_68 = 0x36;
      local_70 = "The server did not offer any supported SASL mechanism.";
      FUN_00e9783c(param_1,4,&local_70);
    }
    else {
      *(undefined ***)(param_1 + 0x490) = &PTR_LAB_013e9ab8;
      local_30 = "auth";
      local_28 = 4;
      local_a8 = FUN_0121b4a8(&local_30);
                    /* try { // try from 00e9ac10 to 00e9ac1b has its CatchHandler @ 00e9ada0 */
      FUN_0122c578(&local_a0,&local_a8);
      if (*(int *)(local_a8 + -4) != 0) {
        pvVar10 = (void *)(local_a8 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar10);
        if (iVar2 == 1) {
          operator_delete__(pvVar10);
        }
      }
      local_28 = 0x20;
      local_30 = "urn:ietf:params:xml:ns:xmpp-sasl";
                    /* try { // try from 00e9ac5c to 00e9ac63 has its CatchHandler @ 00e9ad9c */
      uVar3 = FUN_0121b4a8(&local_30);
      local_30 = "xmlns";
      local_28 = 5;
                    /* try { // try from 00e9ac84 to 00e9ac8b has its CatchHandler @ 00e9ad6c */
      lVar6 = FUN_008ad5b4(auStack_80,&local_30);
      lVar9 = *(long *)(lVar6 + 8);
      *(undefined8 *)(lVar6 + 8) = uVar3;
      if (*(int *)(lVar9 + -4) != 0) {
        pvVar10 = (void *)(lVar9 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar10);
        if (iVar2 == 1) {
          operator_delete__(pvVar10);
        }
      }
                    /* try { // try from 00e9acfc to 00e9ad1f has its CatchHandler @ 00e9add8 */
      (**(code **)(**(long **)(param_1 + 0x4c8) + 0x10))(*(long **)(param_1 + 0x4c8),&local_a0);
      if ((*(int *)(param_1 + 0x94) - 1U < 2) ||
         ((*(int *)(param_1 + 0x94) == 3 && (*(int *)(param_1 + 0x90) == 1)))) {
        FUN_00e97f30(param_1 + 0x188,&local_a0);
      }
      FUN_0122c6f4(&local_a0);
    }
  }
  else {
    local_98 = 0x1e;
    local_a0 = (long *)0x2aefbd;
    FUN_0121c414(&local_30,&local_a0);
    puVar8 = (undefined4 *)*param_2;
    local_50 = &DAT_002bc31a;
    if (puVar8 != (undefined4 *)0x0) {
      local_50 = puVar8;
    }
    local_48 = puVar8[-1];
                    /* try { // try from 00e9ab04 to 00e9ab0f has its CatchHandler @ 00e9adec */
    uVar3 = FUN_0121d03c(&local_30,&local_50);
    local_58 = 4;
    local_60 = &DAT_002bb90f;
                    /* try { // try from 00e9ab24 to 00e9ab53 has its CatchHandler @ 00e9adf0 */
    puVar4 = (undefined8 *)FUN_0121d03c(uVar3,&local_60);
    local_38 = *(undefined4 *)(puVar4 + 1);
    local_40 = &DAT_002bc31a;
    if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
      local_40 = (undefined4 *)*puVar4;
    }
    FUN_00e9783c(param_1,4,&local_40);
    FUN_0121c4d4(&local_30);
  }
  return;
}

