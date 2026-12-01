// rea decompile_all
// name: FUN_0096e4a8
// address: 0x96e4a8
// body: available
// range: 0x96e4a8-0x96e71b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096e4a8(long *param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 local_140;
  undefined8 local_138;
  undefined4 local_130 [2];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined3 uStack_110;
  undefined5 local_10d;
  undefined3 uStack_108;
  undefined8 uStack_105;
  char local_fd;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [48];
  undefined1 auStack_88 [16];
  undefined8 local_78;
  undefined4 local_70;
  
  FUN_0096a86c(*(undefined4 *)(param_2 + 8));
                    /* try { // try from 0096e4e4 to 0096e55b has its CatchHandler @ 0096e71c */
  FUN_0121cbc8(*param_1 + 0x28,param_2 + 0x28,0,0x7fffffff);
  lVar3 = *param_1;
  *(undefined4 *)(lVar3 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined8 *)(lVar3 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  FUN_0121cbc8(*param_1 + 0x48,param_2 + 0x48,0,0x7fffffff);
  FUN_0121cbc8(*param_1 + 0x58,param_2 + 0x58,0,0x7fffffff);
  local_140 = *(undefined8 *)(param_2 + 0x70);
  local_138 = CONCAT44(local_138._4_4_,*(undefined4 *)(param_2 + 0x78));
  FUN_006c8338(*param_1 + 0x70,&local_140);
  uVar2 = *(uint *)(param_2 + 0x88);
  if (uVar2 != 0) {
    lVar3 = 0;
    do {
      lVar4 = *param_1;
                    /* try { // try from 0096e618 to 0096e61f has its CatchHandler @ 0096e744 */
      FUN_006dcdcc(&local_140,*(long *)(param_2 + 0x80) + lVar3);
      iVar1 = *(int *)(lVar4 + 0x88);
      if (iVar1 == *(int *)(lVar4 + 0x8c)) {
                    /* try { // try from 0096e5a0 to 0096e5ab has its CatchHandler @ 0096e734 */
        FUN_006bceb8((long *)(lVar4 + 0x80),(long)iVar1,0,&local_140);
      }
      else {
                    /* try { // try from 0096e640 to 0096e647 has its CatchHandler @ 0096e734 */
        FUN_006bcd60(*(long *)(lVar4 + 0x80) + (long)iVar1 * 200,&local_140);
        *(int *)(lVar4 + 0x88) = *(int *)(lVar4 + 0x88) + 1;
      }
      FUN_006b7208(auStack_88);
      FUN_0121c4d4(auStack_b8);
      FUN_0121c4d4(auStack_c8);
      FUN_0121c4d4(auStack_d8);
      FUN_0121c4d4(auStack_e8);
      FUN_0121c4d4(auStack_f8);
      FUN_0121c4d4(&uStack_110);
      FUN_0121c4d4(&uStack_120);
      FUN_0121c4d4(local_130);
      FUN_0121c4d4(&local_140);
      lVar3 = lVar3 + 200;
    } while ((ulong)uVar2 * 200 != lVar3);
  }
  uVar2 = *(uint *)(param_2 + 0x98);
  if (uVar2 != 0) {
    lVar3 = 0;
    do {
      local_140 = 0;
      local_138 = 0;
      local_130[0] = 2;
      local_fd = '\x01';
      lVar5 = *param_1;
      lVar4 = *(long *)(param_2 + 0x90) + lVar3;
      uStack_120 = 0;
      local_128 = 0;
      uStack_110 = 0;
      uStack_118 = 0;
      uStack_105 = 0;
      local_10d = 0;
      uStack_108 = 0;
      local_78 = *(undefined8 *)(lVar4 + 0x18);
      local_70 = *(undefined4 *)(lVar4 + 0x20);
                    /* try { // try from 0096e6d4 to 0096e6df has its CatchHandler @ 0096e724 */
      FUN_006c8338(&local_128,&local_78);
                    /* try { // try from 0096e6e4 to 0096e6eb has its CatchHandler @ 0096e720 */
      FUN_0097107c(lVar5 + 0x90,&local_140);
      if (local_fd == '\0') {
        local_fd = '\x01';
      }
      FUN_006b7208(&local_128);
      FUN_006772d4(&local_140);
      lVar3 = lVar3 + 0x48;
    } while ((ulong)uVar2 * 0x48 != lVar3);
  }
  return;
}

