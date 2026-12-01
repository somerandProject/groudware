// rea decompile_all
// name: FUN_006ae030
// address: 0x6ae030
// body: available
// range: 0x6ae030-0x6ae203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006ae030(undefined8 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  undefined8 *puVar5;
  int iVar6;
  long lVar7;
  undefined **local_e0;
  undefined8 local_d8;
  undefined1 auStack_d0 [8];
  long local_c8;
  undefined8 *local_a8;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [8];
  undefined8 *local_80;
  undefined1 auStack_70 [16];
  long *local_48;
  
  FUN_006522f0(&local_e0,&DAT_0142f3d0);
  param_1[5] = &DAT_013a97e0;
  param_1[6] = local_d8;
  param_1[8] = local_c8;
  if (local_c8 != 0) {
    *(int *)(local_c8 + 4) = *(int *)(local_c8 + 4) + 1;
  }
  local_e0 = (undefined **)&DAT_013a97e0;
  param_1[7] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_d0);
  *param_1 = &PTR_LAB_013b0210;
  puVar5 = param_1 + 5;
  *puVar5 = &PTR_LAB_013b0238;
  param_1[1] = puVar5;
  param_1[2] = &DAT_0142f420;
  param_1[3] = puVar5;
  param_1[4] = &DAT_0142f460;
                    /* try { // try from 006ae0f0 to 006ae0f3 has its CatchHandler @ 006ae218 */
  FUN_0067e170(param_1 + 1,*param_2);
  local_e0 = &PTR_FUN_013a97c0;
  local_d8 = 0;
                    /* try { // try from 006ae0fc to 006ae107 has its CatchHandler @ 006ae20c */
  FUN_006ade20(auStack_88,param_2[4],&local_e0);
  FUN_0126cb58(&local_e0);
  uVar1 = param_2[4];
  if (uVar1 != 0) {
    lVar7 = 0;
    iVar6 = 0;
    do {
      local_48 = *(long **)(*(long *)(param_2 + 2) + lVar7);
      if (local_48 != (long *)0x0) {
        *(int *)((long)local_48 + 0xa4) = *(int *)((long)local_48 + 0xa4) + 1;
      }
                    /* try { // try from 006ae15c to 006ae167 has its CatchHandler @ 006ae238 */
      FUN_006bacbc(&local_e0,&local_48);
                    /* try { // try from 006ae168 to 006ae177 has its CatchHandler @ 006ae224 */
      FUN_006adf34(auStack_88,iVar6,&local_e0);
      local_a8 = &DAT_013a97e0;
      FUN_0126cb58(auStack_98);
      plVar4 = local_48;
      if (local_48 != (long *)0x0) {
        if ((int)local_48[0x14] - 1U < 2) {
                    /* try { // try from 006ae19c to 006ae1a3 has its CatchHandler @ 006ae220 */
          FUN_0096ea60(local_48);
        }
        iVar2 = *(int *)((long)plVar4 + 0xa4);
        iVar3 = iVar2 + -1;
        *(int *)((long)plVar4 + 0xa4) = iVar3;
        if (iVar3 == 0 || iVar2 < 1) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
      }
      iVar6 = iVar6 + 1;
      lVar7 = lVar7 + 0x10;
    } while ((ulong)uVar1 * 0x10 != lVar7);
  }
                    /* try { // try from 006ae1c8 to 006ae1d7 has its CatchHandler @ 006ae204 */
  FUN_006ae774(param_1 + 3,auStack_88);
  local_80 = &DAT_013a97e0;
  FUN_0126cb58(auStack_70);
  return;
}

