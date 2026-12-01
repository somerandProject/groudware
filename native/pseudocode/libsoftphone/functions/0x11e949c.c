// rea decompile_all
// name: FUN_011e949c
// address: 0x11e949c
// body: available
// range: 0x11e949c-0x11e9653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011e949c(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  size_t __n;
  undefined8 local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  void *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  local_50 = *param_2;
  local_48 = *(undefined4 *)(param_2 + 1);
  local_60 = (void *)0x0;
  local_58 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  while( true ) {
    local_70 = "-----BEGIN CERTIFICATE-----";
    local_68 = 0x1b;
    local_80 = "-----END CERTIFICATE-----";
    local_78 = 0x19;
    uVar4 = FUN_011e9328(&local_60,&local_50,&local_70,&local_80);
    if ((uVar4 & 1) == 0) break;
    iVar2 = (int)param_1[1];
    if (iVar2 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 011e94f0 to 011e954b has its CatchHandler @ 011e9660 */
      FUN_00996350(param_1,(long)iVar2,0,&local_60,1);
    }
    else {
      FUN_008f20c8(*param_1 + (long)iVar2 * 0x10,&local_60);
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    }
  }
  uVar3 = local_58._4_4_;
  __n = (size_t)(int)local_58._4_4_;
  local_58 = (ulong)local_58._4_4_ << 0x20;
  if (uVar3 != 0) {
    memset(local_60,0,__n);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  if ((int)param_1[1] == 0) {
    local_90 = *param_2;
    local_88 = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 011e9598 to 011e95a3 has its CatchHandler @ 011e9658 */
    FUN_0091fc80(&local_60,&local_90);
    iVar2 = (int)param_1[1];
    if (iVar2 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 011e95b4 to 011e95c3 has its CatchHandler @ 011e9654 */
      FUN_008ee8f4(param_1,(long)iVar2,0,&local_60);
      uVar3 = local_58._4_4_;
    }
    else {
      puVar1 = (undefined8 *)(*param_1 + (long)iVar2 * 0x10);
      *puVar1 = 0;
      puVar1[1] = 0;
      *puVar1 = local_60;
      local_60 = (void *)0x0;
      *(undefined4 *)(puVar1 + 1) = (undefined4)local_58;
      uVar3 = *(uint *)((long)puVar1 + 0xc);
      *(uint *)((long)puVar1 + 0xc) = local_58._4_4_;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    }
    local_58 = (ulong)uVar3 << 0x20;
    if (uVar3 != 0) {
      memset(local_60,0,(long)(int)uVar3);
    }
    if (local_60 != (void *)0x0) {
      operator_delete__(local_60);
    }
  }
  return;
}

