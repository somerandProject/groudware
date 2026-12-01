// rea decompile_all
// name: FUN_00db4060
// address: 0xdb4060
// body: available
// range: 0xdb4060-0xdb43fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00db4060(long param_1,undefined1 *param_2,uint param_3)

{
  long lVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 *puVar4;
  long *plVar5;
  undefined1 auStack_120 [16];
  undefined8 local_110;
  undefined6 uStack_108;
  undefined2 uStack_102;
  undefined6 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 local_d8;
  undefined6 uStack_d0;
  undefined2 uStack_ca;
  undefined6 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 *local_b0;
  uint local_a8;
  undefined1 local_a4 [4];
  undefined8 local_a0;
  undefined6 uStack_98;
  undefined2 uStack_92;
  undefined6 uStack_90;
  undefined1 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  pthread_mutex_t *local_78;
  undefined8 local_70;
  int local_68;
  
  puVar4 = auStack_120;
  FUN_0132b0e0(&local_78,param_1 + 0x30);
                    /* try { // try from 00db40b0 to 00db410b has its CatchHandler @ 00db4478 */
  if ((*(int *)(param_1 + 0x58) == 2) &&
     (iVar3 = (**(code **)(**(long **)(param_1 + 600) + 0x18))(), iVar3 == 2)) {
    if (*(short *)(param_1 + 0x208) == 0) {
      plVar5 = *(long **)(param_1 + 600);
                    /* try { // try from 00db4118 to 00db412b has its CatchHandler @ 00db4438 */
      FUN_0121c350(auStack_e8,param_1 + 0x1d0,0,0x7fffffff);
      local_d8 = *(undefined8 *)(param_1 + 0x1e0);
      uStack_d0 = (undefined6)*(undefined8 *)(param_1 + 0x1e8);
      uStack_ca = (undefined2)*(undefined8 *)(param_1 + 0x1ee);
      uStack_c8 = (undefined6)((ulong)*(undefined8 *)(param_1 + 0x1ee) >> 0x10);
                    /* try { // try from 00db4148 to 00db4157 has its CatchHandler @ 00db4428 */
      FUN_0121c350(auStack_c0,param_1 + 0x1f8,0,0x7fffffff);
                    /* try { // try from 00db415c to 00db416b has its CatchHandler @ 00db4418 */
      FUN_00db360c(param_1,param_1 + 0x198,auStack_e8);
      local_b0 = local_a4;
      local_a8 = 0;
      local_a4[0] = 0;
      FUN_0121c688(&local_b0,auStack_e8);
      local_88 = local_7c;
      local_80 = 0;
      uStack_98 = uStack_d0;
      local_a0 = local_d8;
      uStack_92 = uStack_ca;
      uStack_90 = uStack_c8;
      local_7c[0] = 0;
      FUN_0121c688(&local_88,auStack_c0);
                    /* try { // try from 00db41c4 to 00db41db has its CatchHandler @ 00db43fc */
      (**(code **)(*plVar5 + 0x10))(plVar5,param_1 + 0x198,&local_b0,param_2,param_3);
      FUN_0121c4d4(&local_88);
      FUN_0121c4d4(&local_b0);
      FUN_0121c4d4(auStack_c0);
      puVar4 = auStack_e8;
    }
    else {
      lVar1 = param_1 + 0x248;
      *(undefined4 *)(param_1 + 0x250) = 0;
      FUN_0070e38c(lVar1,param_3 + 4);
      iVar3 = *(int *)(param_1 + 0x250);
      uVar2 = *(undefined2 *)(param_1 + 0x208);
      if (*(int *)(param_1 + 0x254) - iVar3 < 2) {
        FUN_009e6924(lVar1,iVar3,0,0,2);
      }
      else {
        *(int *)(param_1 + 0x250) = iVar3 + 2;
        *(undefined2 *)(*(long *)(param_1 + 0x248) + (long)iVar3) = 0;
      }
      local_b0 = *(undefined1 **)(param_1 + 0x248);
      local_a8 = *(undefined4 *)(param_1 + 0x250);
      FUN_0104a664(&local_b0,iVar3,uVar2,2);
      iVar3 = *(int *)(param_1 + 0x250);
      if (*(int *)(param_1 + 0x254) - iVar3 < 2) {
                    /* try { // try from 00db4244 to 00db42bb has its CatchHandler @ 00db4478 */
        FUN_009e6924(lVar1,iVar3,0,0,2);
      }
      else {
        *(int *)(param_1 + 0x250) = iVar3 + 2;
        *(undefined2 *)(*(long *)(param_1 + 0x248) + (long)iVar3) = 0;
      }
      local_b0 = *(undefined1 **)(param_1 + 0x248);
      local_a8 = *(undefined4 *)(param_1 + 0x250);
      FUN_0104a664(&local_b0,iVar3,param_3 & 0xffff,2);
      local_b0 = param_2;
      local_a8 = param_3;
      if (*(int *)(param_1 + 0x254) - *(int *)(param_1 + 0x250) < (int)param_3) {
        FUN_008eb614(lVar1,&local_b0);
      }
      else {
        local_68 = *(int *)(param_1 + 0x250) + param_3;
        local_70 = *(undefined8 *)(param_1 + 0x248);
        *(int *)(param_1 + 0x250) = local_68;
        FUN_0070e430(&local_70,&local_b0);
      }
      plVar5 = *(long **)(param_1 + 600);
                    /* try { // try from 00db42f0 to 00db4303 has its CatchHandler @ 00db4474 */
      FUN_0121c350(auStack_120,param_1 + 0x1d0,0,0x7fffffff);
      local_110 = *(undefined8 *)(param_1 + 0x1e0);
      uStack_108 = (undefined6)*(undefined8 *)(param_1 + 0x1e8);
      uStack_102 = (undefined2)*(undefined8 *)(param_1 + 0x1ee);
      uStack_100 = (undefined6)((ulong)*(undefined8 *)(param_1 + 0x1ee) >> 0x10);
                    /* try { // try from 00db4320 to 00db432f has its CatchHandler @ 00db4464 */
      FUN_0121c350(auStack_f8,param_1 + 0x1f8,0,0x7fffffff);
                    /* try { // try from 00db4334 to 00db4343 has its CatchHandler @ 00db4454 */
      FUN_00db360c(param_1,param_1 + 0x198,auStack_120);
      local_b0 = local_a4;
      local_a8 = 0;
      local_a4[0] = 0;
      FUN_0121c688(&local_b0,auStack_120);
      local_88 = local_7c;
      local_80 = 0;
      uStack_98 = uStack_108;
      local_a0 = local_110;
      uStack_92 = uStack_102;
      uStack_90 = uStack_100;
      local_7c[0] = 0;
      FUN_0121c688(&local_88,auStack_f8);
                    /* try { // try from 00db43a4 to 00db43b3 has its CatchHandler @ 00db443c */
      (**(code **)(*plVar5 + 0x10))
                (plVar5,param_1 + 0x198,&local_b0,*(undefined8 *)(param_1 + 0x248),
                 *(undefined4 *)(param_1 + 0x250));
      FUN_0121c4d4(&local_88);
      FUN_0121c4d4(&local_b0);
      FUN_0121c4d4(auStack_f8);
    }
    FUN_0121c4d4(puVar4);
  }
                    /* try { // try from 00db43d8 to 00db43db has its CatchHandler @ 00db4490 */
  iVar3 = pthread_mutex_unlock(local_78);
  return iVar3;
}

