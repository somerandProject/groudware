// rea decompile_all
// name: FUN_0109275c
// address: 0x109275c
// body: available
// range: 0x109275c-0x109295b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0109275c(long *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  long lVar4;
  void *pvVar5;
  void *local_70;
  undefined1 local_68 [8];
  long *local_60;
  undefined **local_58;
  undefined *puStack_50;
  long local_48;
  undefined1 *puStack_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  
  if (param_1[2] != 0) {
    lVar4 = *param_1;
    local_68[0] = 0;
    local_60 = param_1;
    if ((lVar4 != 0) && (*(char *)((long)param_1 + 0x29) == '\0')) {
      piVar2 = (int *)__emutls_get_address(&DAT_0141d710);
      *piVar2 = *piVar2 + 1;
                    /* try { // try from 010927ac to 010927b3 has its CatchHandler @ 010929a8 */
      thunk_FUN_00c30f28(lVar4);
      if (((char)param_1[5] != '\0') || (uVar3 = *(uint *)(param_1 + 1), (uVar3 >> 2 & 1) != 0)) {
        lVar4 = *param_1;
        local_58 = &PTR_LAB_013f2bb0;
        if (((DAT_0148bbd0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0148bbd0), iVar1 != 0)) {
                    /* try { // try from 01092914 to 01092923 has its CatchHandler @ 0109295c */
          FUN_00c165c0(&DAT_0148bb80);
          DAT_0148bba8 = 0;
          DAT_0148bbb0 = 0x148bbbc;
          DAT_0148bbb8 = 0;
          DAT_0148bbc0 = 0;
          DAT_0148bbc8 = 0;
          __cxa_atexit(&LAB_01092ce8,&DAT_0148bb80,&PTR_LOOP_013a9710);
          __cxa_guard_release(&DAT_0148bbd0);
        }
        puStack_40 = local_34;
        local_38 = 0;
        local_34[0] = 0;
        local_58 = &PTR_LAB_013f2be0;
        puStack_50 = &DAT_0148bb80;
                    /* try { // try from 0109280c to 01092813 has its CatchHandler @ 01092988 */
        local_48 = lVar4;
        FUN_01092288(&local_58);
        local_58 = &PTR_LAB_013f2be0;
        FUN_0121c4d4(&puStack_40);
        uVar3 = *(uint *)(param_1 + 1);
      }
      if ((uVar3 & 3) != 1) {
        local_70 = (void *)*param_1;
        *param_1 = 0;
                    /* try { // try from 01092840 to 01092847 has its CatchHandler @ 01092974 */
        FUN_010908cc(param_1[2],&local_70);
        pvVar5 = local_70;
        if (local_70 != (void *)0x0) {
          FUN_0121c4d4((long)local_70 + 0x60);
          FUN_00805638((long)pvVar5 + 0x50);
          FUN_0121c4d4((long)pvVar5 + 0x40);
          FUN_0121c4d4((long)pvVar5 + 0x10);
          FUN_0121c4d4(pvVar5);
          operator_delete(pvVar5);
        }
        local_70 = (void *)0xffffffffffffffff;
      }
      piVar2 = (int *)__emutls_get_address(&DAT_0141d710);
      *piVar2 = *piVar2 + -1;
    }
    FUN_01092a18(local_68);
  }
  FUN_0121c4d4(param_1 + 3);
  pvVar5 = (void *)*param_1;
  if (pvVar5 != (void *)0x0) {
    FUN_0121c4d4((long)pvVar5 + 0x60);
    FUN_00805638((long)pvVar5 + 0x50);
    FUN_0121c4d4((long)pvVar5 + 0x40);
    FUN_0121c4d4((long)pvVar5 + 0x10);
    FUN_0121c4d4(pvVar5);
    operator_delete(pvVar5);
  }
  *param_1 = -1;
  return;
}

