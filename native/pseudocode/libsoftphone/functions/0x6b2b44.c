// rea decompile_all
// name: FUN_006b2b44
// address: 0x6b2b44
// body: available
// range: 0x6b2b44-0x6b2d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006b2b44(undefined8 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  void *local_d8;
  undefined **local_d0;
  undefined8 local_c8;
  undefined1 auStack_c0 [8];
  long local_b8;
  undefined8 *local_98;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [8];
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  
  FUN_006522f0(&local_d0,&DAT_0142fe30);
  param_1[5] = &DAT_013a97e0;
  param_1[6] = local_c8;
  param_1[8] = local_b8;
  if (local_b8 != 0) {
    *(int *)(local_b8 + 4) = *(int *)(local_b8 + 4) + 1;
  }
  local_d0 = (undefined **)&DAT_013a97e0;
  param_1[7] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_c0);
  *param_1 = &PTR_LAB_013b0620;
  puVar4 = param_1 + 5;
  *puVar4 = &PTR_LAB_013b0648;
  param_1[1] = puVar4;
  param_1[2] = &DAT_0142fe80;
  param_1[3] = puVar4;
  param_1[4] = &DAT_0142fec0;
                    /* try { // try from 006b2c00 to 006b2c03 has its CatchHandler @ 006b2d24 */
  FUN_0067e170(param_1 + 1,*param_2);
  local_d0 = &PTR_FUN_013a97c0;
  local_c8 = 0;
                    /* try { // try from 006b2c0c to 006b2c17 has its CatchHandler @ 006b2d18 */
  FUN_006b28d4(auStack_78,param_2[4],&local_d0);
  FUN_0126cb58(&local_d0);
  if (0 < (int)param_2[4]) {
    lVar6 = 0;
    uVar5 = 0;
    do {
      local_d8 = *(void **)(*(long *)(param_2 + 2) + lVar6);
      if (local_d8 != (void *)0x0) {
        *(int *)((long)local_d8 + 0x68) = *(int *)((long)local_d8 + 0x68) + 1;
      }
                    /* try { // try from 006b2c70 to 006b2c7b has its CatchHandler @ 006b2d44 */
      FUN_006ce8b8(&local_d0,&local_d8);
                    /* try { // try from 006b2c7c to 006b2c8b has its CatchHandler @ 006b2d30 */
      FUN_006b29e8(auStack_78,uVar5 & 0xffffffff,&local_d0);
      local_98 = &DAT_013a97e0;
      FUN_0126cb58(auStack_88);
      pvVar3 = local_d8;
      if (local_d8 != (void *)0x0) {
        if (*(int *)((long)local_d8 + 100) == 2) {
                    /* try { // try from 006b2cac to 006b2cb3 has its CatchHandler @ 006b2d2c */
          FUN_0096bf10(local_d8);
        }
        iVar1 = *(int *)((long)pvVar3 + 0x68);
        iVar2 = iVar1 + -1;
        *(int *)((long)pvVar3 + 0x68) = iVar2;
        if (iVar2 == 0 || iVar1 < 1) {
          FUN_0096cc04(pvVar3);
          operator_delete(pvVar3);
        }
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 0x10;
    } while ((long)uVar5 < (long)(int)param_2[4]);
  }
                    /* try { // try from 006b2cd8 to 006b2ce7 has its CatchHandler @ 006b2d10 */
  FUN_006b3280(param_1 + 3,auStack_78);
  local_70 = &DAT_013a97e0;
  FUN_0126cb58(auStack_60);
  return;
}

