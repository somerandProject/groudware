// rea decompile_all
// name: FUN_01308504
// address: 0x1308504
// body: available
// range: 0x1308504-0x13086d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01308504(long param_1)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  char *local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 local_80;
  pthread_t local_78;
  undefined *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  char *local_50;
  undefined4 local_48;
  
                    /* try { // try from 01308530 to 01308533 has its CatchHandler @ 013086f8 */
  (**(code **)(**(long **)(param_1 + 0x48) + 0x38))();
  local_78 = *(pthread_t *)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x50) = 0;
  if (local_78 != 0) {
                    /* try { // try from 01308544 to 0130854b has its CatchHandler @ 013086e8 */
    pthread_join(local_78,(void **)0x0);
  }
  local_78 = 0;
  local_88 = "/builds/master/acrobits/ali/src/Unix/Android/ali_msg_loop.cpp";
  local_98 = "Destroyed";
  local_80 = 0x4dc0000003d;
  local_90 = 9;
                    /* try { // try from 0130857c to 013085bf has its CatchHandler @ 013086fc */
  uVar1 = FUN_013070a4(2);
  if ((uVar1 & 1) != 0) {
    local_50 = "MessageLoop";
    local_48 = 0xb;
    local_70 = &DAT_0029b1fb;
    local_68 = 3;
    FUN_0064b160(auStack_60,&local_70,&local_98);
                    /* try { // try from 013085c0 to 013085d3 has its CatchHandler @ 013086d4 */
    FUN_013070c4(&local_88,2,&local_50,auStack_60);
    FUN_0121c4d4(auStack_60);
  }
  if (*(pthread_t *)(param_1 + 0x50) != 0) {
                    /* try { // try from 013085e4 to 013085e7 has its CatchHandler @ 013086e4 */
    pthread_detach(*(pthread_t *)(param_1 + 0x50));
  }
  *(undefined8 *)(param_1 + 0x50) = 0;
  if (*(long **)(param_1 + 0x48) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x48) + 8))();
  }
  lVar3 = *(long *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x48) = 0xffffffffffffffff;
  if (lVar3 != 0) {
    lVar4 = *(long *)(lVar3 + -8);
    if (lVar4 != 0) {
      lVar4 = lVar4 * 0x38;
      do {
        plVar2 = *(long **)(lVar3 + -0x30 + lVar4);
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 8))();
        }
        *(undefined8 *)(lVar3 + -0x30 + lVar4) = 0xffffffffffffffff;
        lVar4 = lVar4 + -0x38;
      } while (lVar4 != 0);
    }
    operator_delete__((long *)(lVar3 + -8));
  }
  lVar3 = *(long *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x30) = 0xffffffffffffffff;
  if (lVar3 != 0) {
    lVar4 = *(long *)(lVar3 + -8);
    if (lVar4 != 0) {
      lVar4 = lVar4 * 0x38;
      do {
        plVar2 = *(long **)(lVar3 + -0x30 + lVar4);
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 8))();
        }
        *(undefined8 *)(lVar3 + -0x30 + lVar4) = 0xffffffffffffffff;
        lVar4 = lVar4 + -0x38;
      } while (lVar4 != 0);
    }
    operator_delete__((long *)(lVar3 + -8));
  }
  *(undefined8 *)(param_1 + 0x18) = 0xffffffffffffffff;
  return;
}

