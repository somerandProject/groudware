// rea decompile_all
// name: FUN_01307be0
// address: 0x1307be0
// body: available
// range: 0x1307be0-0x1308003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01307be0(undefined4 *param_1)

{
  char *pcVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  char *__th;
  pthread_t *ppVar6;
  long *plVar7;
  undefined **local_100;
  undefined4 *puStack_f8;
  undefined1 *local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined3 uStack_dc;
  long *local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined8 local_98;
  undefined *local_90;
  undefined4 local_88;
  undefined1 auStack_80 [16];
  char *local_70;
  undefined4 local_68;
  
  param_1[4] = 0;
  *param_1 = 1;
  *(undefined8 *)(param_1 + 2) = 0x10;
  puVar2 = operator_new__(0x388);
  puVar2[2] = 0;
  *(undefined4 *)(puVar2 + 3) = 0;
  puVar2[0x6e] = 0;
  puVar2[0x6d] = 0;
  puVar2[0x70] = 0;
  puVar2[0x6f] = 0;
  *(undefined4 *)(puVar2 + 0x2d) = 0;
  puVar2[0x2a] = 0;
  puVar2[0x29] = 0;
  puVar2[0x2c] = 0;
  puVar2[0x2b] = 0;
  puVar2[0x28] = 0;
  puVar2[0x27] = 0;
  *puVar2 = 0x10;
  *(undefined4 *)(puVar2 + 0x3b) = 0;
  puVar2[0x38] = 0;
  puVar2[0x37] = 0;
  puVar2[0x3a] = 0;
  puVar2[0x39] = 0;
  puVar2[0x36] = 0;
  puVar2[0x35] = 0;
  *(undefined4 *)(puVar2 + 0x49) = 0;
  puVar2[0x46] = 0;
  puVar2[0x45] = 0;
  puVar2[0x48] = 0;
  puVar2[0x47] = 0;
  puVar2[0x44] = 0;
  puVar2[0x43] = 0;
  puVar2[5] = 0;
  puVar2[4] = 0;
  puVar2[7] = 0;
  puVar2[6] = 0;
  puVar2[9] = 0;
  puVar2[8] = 0;
  *(undefined4 *)(puVar2 + 10) = 0;
  puVar2[0xc] = 0;
  puVar2[0xb] = 0;
  puVar2[0xe] = 0;
  puVar2[0xd] = 0;
  puVar2[0x10] = 0;
  puVar2[0xf] = 0;
  *(undefined4 *)(puVar2 + 0x11) = 0;
  puVar2[0x13] = 0;
  puVar2[0x12] = 0;
  puVar2[0x15] = 0;
  puVar2[0x14] = 0;
  puVar2[0x17] = 0;
  puVar2[0x16] = 0;
  *(undefined4 *)(puVar2 + 0x18) = 0;
  *(undefined4 *)(puVar2 + 0x1f) = 0;
  puVar2[0x1e] = 0;
  puVar2[0x1d] = 0;
  puVar2[0x1c] = 0;
  puVar2[0x1b] = 0;
  puVar2[0x1a] = 0;
  puVar2[0x19] = 0;
  *(undefined4 *)(puVar2 + 0x26) = 0;
  puVar2[0x23] = 0;
  puVar2[0x22] = 0;
  puVar2[0x25] = 0;
  puVar2[0x24] = 0;
  puVar2[0x21] = 0;
  puVar2[0x20] = 0;
  *(undefined4 *)(puVar2 + 0x34) = 0;
  puVar2[0x31] = 0;
  puVar2[0x30] = 0;
  puVar2[0x33] = 0;
  puVar2[0x32] = 0;
  puVar2[0x2f] = 0;
  puVar2[0x2e] = 0;
  *(undefined4 *)(puVar2 + 0x42) = 0;
  puVar2[0x3f] = 0;
  puVar2[0x3e] = 0;
  puVar2[0x41] = 0;
  puVar2[0x40] = 0;
  puVar2[0x3d] = 0;
  puVar2[0x3c] = 0;
  *(undefined4 *)(puVar2 + 0x50) = 0;
  puVar2[0x4d] = 0;
  puVar2[0x4c] = 0;
  puVar2[0x4f] = 0;
  puVar2[0x4e] = 0;
  puVar2[0x4b] = 0;
  puVar2[0x4a] = 0;
  *(undefined4 *)(puVar2 + 0x5e) = 0;
  puVar2[0x5b] = 0;
  puVar2[0x5a] = 0;
  puVar2[0x5d] = 0;
  puVar2[0x5c] = 0;
  puVar2[0x59] = 0;
  puVar2[0x58] = 0;
  *(undefined4 *)(puVar2 + 0x6c) = 0;
  puVar2[0x69] = 0;
  puVar2[0x68] = 0;
  puVar2[0x6b] = 0;
  puVar2[0x6a] = 0;
  puVar2[0x67] = 0;
  puVar2[0x66] = 0;
  puVar2[1] = 0;
  *(undefined4 *)(puVar2 + 0x57) = 0;
  puVar2[0x54] = 0;
  puVar2[0x53] = 0;
  puVar2[0x56] = 0;
  puVar2[0x55] = 0;
  puVar2[0x52] = 0;
  puVar2[0x51] = 0;
  *(undefined4 *)(puVar2 + 0x65) = 0;
  puVar2[0x62] = 0;
  puVar2[0x61] = 0;
  puVar2[100] = 0;
  puVar2[99] = 0;
  puVar2[0x60] = 0;
  puVar2[0x5f] = 0;
  *(undefined8 *)(param_1 + 8) = 0x10;
  *(undefined8 **)(param_1 + 6) = puVar2 + 1;
  param_1[10] = 0;
                    /* try { // try from 01307d2c to 01307d33 has its CatchHandler @ 01308068 */
  puVar2 = operator_new__(0x388);
  puVar2[2] = 0;
  *puVar2 = 0x10;
  *(undefined4 *)(puVar2 + 3) = 0;
  puVar2[1] = 0;
  *(undefined4 *)(puVar2 + 0x2d) = 0;
  puVar2[0x2a] = 0;
  puVar2[0x29] = 0;
  puVar2[0x2c] = 0;
  puVar2[0x2b] = 0;
  puVar2[0x28] = 0;
  puVar2[0x27] = 0;
  puVar2[0x6e] = 0;
  puVar2[0x6d] = 0;
  puVar2[0x70] = 0;
  puVar2[0x6f] = 0;
  puVar2[5] = 0;
  puVar2[4] = 0;
  puVar2[7] = 0;
  puVar2[6] = 0;
  *(undefined4 *)(puVar2 + 0x3b) = 0;
  puVar2[0x38] = 0;
  puVar2[0x37] = 0;
  puVar2[0x3a] = 0;
  puVar2[0x39] = 0;
  puVar2[0x36] = 0;
  puVar2[0x35] = 0;
  puVar2[9] = 0;
  puVar2[8] = 0;
  *(undefined4 *)(puVar2 + 10) = 0;
  *(undefined4 *)(puVar2 + 0x49) = 0;
  puVar2[0x46] = 0;
  puVar2[0x45] = 0;
  puVar2[0x48] = 0;
  puVar2[0x47] = 0;
  puVar2[0x44] = 0;
  puVar2[0x43] = 0;
  puVar2[0xc] = 0;
  puVar2[0xb] = 0;
  puVar2[0xe] = 0;
  puVar2[0xd] = 0;
  *(undefined4 *)(puVar2 + 0x57) = 0;
  puVar2[0x54] = 0;
  puVar2[0x53] = 0;
  puVar2[0x56] = 0;
  puVar2[0x55] = 0;
  puVar2[0x52] = 0;
  puVar2[0x51] = 0;
  puVar2[0x10] = 0;
  puVar2[0xf] = 0;
  *(undefined4 *)(puVar2 + 0x11) = 0;
  puVar2[0x13] = 0;
  puVar2[0x12] = 0;
  puVar2[0x15] = 0;
  puVar2[0x14] = 0;
  puVar2[0x17] = 0;
  puVar2[0x16] = 0;
  *(undefined4 *)(puVar2 + 0x18) = 0;
  *(undefined4 *)(puVar2 + 0x1f) = 0;
  puVar2[0x1e] = 0;
  puVar2[0x1d] = 0;
  puVar2[0x1c] = 0;
  puVar2[0x1b] = 0;
  puVar2[0x1a] = 0;
  puVar2[0x19] = 0;
  *(undefined4 *)(puVar2 + 0x26) = 0;
  puVar2[0x23] = 0;
  puVar2[0x22] = 0;
  puVar2[0x25] = 0;
  puVar2[0x24] = 0;
  puVar2[0x21] = 0;
  puVar2[0x20] = 0;
  *(undefined4 *)(puVar2 + 0x34) = 0;
  puVar2[0x31] = 0;
  puVar2[0x30] = 0;
  puVar2[0x33] = 0;
  puVar2[0x32] = 0;
  puVar2[0x2f] = 0;
  puVar2[0x2e] = 0;
  *(undefined4 *)(puVar2 + 0x42) = 0;
  puVar2[0x3f] = 0;
  puVar2[0x3e] = 0;
  puVar2[0x41] = 0;
  puVar2[0x40] = 0;
  puVar2[0x3d] = 0;
  puVar2[0x3c] = 0;
  *(undefined4 *)(puVar2 + 0x50) = 0;
  puVar2[0x4d] = 0;
  puVar2[0x4c] = 0;
  puVar2[0x4f] = 0;
  puVar2[0x4e] = 0;
  puVar2[0x4b] = 0;
  puVar2[0x4a] = 0;
  *(undefined4 *)(puVar2 + 0x5e) = 0;
  puVar2[0x5b] = 0;
  puVar2[0x5a] = 0;
  puVar2[0x5d] = 0;
  puVar2[0x5c] = 0;
  puVar2[0x59] = 0;
  puVar2[0x58] = 0;
  *(undefined4 *)(puVar2 + 0x65) = 0;
  puVar2[0x62] = 0;
  puVar2[0x61] = 0;
  puVar2[100] = 0;
  puVar2[99] = 0;
  puVar2[0x60] = 0;
  puVar2[0x5f] = 0;
  *(undefined4 *)(puVar2 + 0x6c) = 0;
  puVar2[0x69] = 0;
  puVar2[0x68] = 0;
  puVar2[0x6b] = 0;
  puVar2[0x6a] = 0;
  puVar2[0x67] = 0;
  puVar2[0x66] = 0;
  *(undefined8 **)(param_1 + 0xc) = puVar2 + 1;
                    /* try { // try from 01307e30 to 01307e37 has its CatchHandler @ 01308060 */
  FUN_01236e0c(param_1 + 0xe);
  plVar7 = (long *)(param_1 + 0x12);
  *plVar7 = 0;
  ppVar6 = (pthread_t *)(param_1 + 0x14);
  *ppVar6 = 0;
                    /* try { // try from 01307e48 to 01307e67 has its CatchHandler @ 0130814c */
  signal(0xf,(__sighandler_t)&LAB_0130818c);
  signal(2,(__sighandler_t)&LAB_0130818c);
                    /* try { // try from 01307e68 to 01307e6f has its CatchHandler @ 0130805c */
  plVar3 = operator_new(0xb8);
                    /* try { // try from 01307e74 to 01307e77 has its CatchHandler @ 01308040 */
  FUN_01309094();
  plVar4 = (long *)*plVar7;
  *plVar7 = (long)plVar3;
  if ((plVar4 != plVar3) && (plVar4 != (long *)0x0)) {
    (**(code **)(*plVar4 + 8))();
  }
  local_a0 = "/builds/master/acrobits/ali/src/Unix/Android/ali_msg_loop.cpp";
  local_b0 = "Detected polling mechanism: epoll";
  local_98 = 0x4bb0000003d;
  local_a8 = 0x21;
                    /* try { // try from 01307ec4 to 01307f07 has its CatchHandler @ 01308070 */
  uVar5 = FUN_013070a4(2);
  if ((uVar5 & 1) != 0) {
    local_70 = "MessageLoop";
    local_68 = 0xb;
    local_90 = &DAT_0029b1fb;
    local_88 = 3;
    FUN_0064b160(auStack_80,&local_90,&local_b0);
                    /* try { // try from 01307f08 to 01307f1b has its CatchHandler @ 01308008 */
    FUN_013070c4(&local_a0,2,&local_70,auStack_80);
    FUN_0121c4d4(auStack_80);
  }
  local_d0 = "Failed to construct a file descriptor state poller";
  local_c8 = 0x32;
                    /* try { // try from 01307f44 to 01307f5b has its CatchHandler @ 01308058 */
  FUN_0107f7f8(*plVar7 == 0,&local_d0,
               "/builds/master/acrobits/ali/src/Unix/Android/ali_msg_loop.cpp",0x4c60000003d);
                    /* try { // try from 01307f5c to 01307f63 has its CatchHandler @ 0130814c */
  FUN_01236e14(param_1 + 0xe);
  local_e0 = 0;
  uStack_dc = 0;
  local_100 = &PTR_LAB_013fefa0;
  local_f0 = &LAB_0130835c;
  uStack_e8 = 0;
                    /* try { // try from 01307f8c to 01307f97 has its CatchHandler @ 01308030 */
  puStack_f8 = param_1;
  local_d8 = (long *)&local_100;
  FUN_013081d4(&local_a0,&local_100);
  pcVar1 = local_a0;
  local_a0 = (char *)0x0;
  __th = (char *)*ppVar6;
  *ppVar6 = (pthread_t)pcVar1;
  if ((__th != pcVar1) && (__th != (char *)0x0)) {
                    /* try { // try from 01307fb4 to 01307fb7 has its CatchHandler @ 0130801c */
    pthread_detach((pthread_t)__th);
    if (local_a0 != (char *)0x0) {
                    /* try { // try from 01307fc0 to 01307fc3 has its CatchHandler @ 01308004 */
      pthread_detach((pthread_t)local_a0);
    }
  }
  local_a0 = (char *)0x0;
  if (local_d8 != (long *)0x0) {
                    /* try { // try from 01307fd8 to 01307fdf has its CatchHandler @ 0130802c */
    (**(code **)(*local_d8 + 0x18))(local_d8,&local_100);
  }
  return;
}

