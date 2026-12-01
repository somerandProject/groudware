// rea decompile_all
// name: FUN_009e8698
// address: 0x9e8698
// body: available
// range: 0x9e8698-0x9e89c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e8698(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long local_e0 [6];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  puVar3 = param_1 + 1;
  *param_1 = &PTR_FUN_013d1d08;
                    /* try { // try from 009e86c4 to 009e86ef has its CatchHandler @ 009e89dc */
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(local_e0,"/builds/master/acrobits/libsoftphone/shared/Recorder/RecorderOutput.cpp",
               0x2700000047,puVar3,0,uVar2);
  lVar1 = local_e0[0];
  if (local_e0[0] != 0) {
    local_b0 = &DAT_0029b1fb;
    local_50 = 0;
    uStack_48 = 0;
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = 0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 009e872c to 009e8813 has its CatchHandler @ 009e89e8 */
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    lVar1 = lVar1 + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar1,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_90 = "Recorder::Output::~Output";
    local_88 = 0x19;
    local_a0 = local_60;
    FUN_0117d7a0(lVar1,&local_90,&local_a0);
    FUN_0117dc58(lVar1,&local_b0);
    lVar1 = local_e0[0];
    local_b0 = &DAT_0029b1fb;
    local_50 = 0;
    uStack_48 = 0;
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = 0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    lVar1 = lVar1 + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar1,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x14;
    local_90 = "\nEntered destructor.";
    local_a0 = local_60;
    FUN_0117d7a0(lVar1,&local_90,&local_a0);
    FUN_0117dc58(lVar1,&local_b0);
  }
  FUN_0109275c(local_e0);
                    /* try { // try from 009e881c to 009e8823 has its CatchHandler @ 009e89d4 */
  FUN_009e8a1c(param_1);
                    /* try { // try from 009e8824 to 009e884f has its CatchHandler @ 009e89d8 */
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(local_e0,"/builds/master/acrobits/libsoftphone/shared/Recorder/RecorderOutput.cpp",
               0x2d00000047,puVar3,0,uVar2);
  lVar1 = local_e0[0];
  if (local_e0[0] != 0) {
    local_b0 = &DAT_0029b1fb;
    local_50 = 0;
    uStack_48 = 0;
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = 0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 009e887c to 009e8963 has its CatchHandler @ 009e89e4 */
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    lVar1 = lVar1 + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar1,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_90 = "Recorder::Output::~Output";
    local_88 = 0x19;
    local_a0 = local_60;
    FUN_0117d7a0(lVar1,&local_90,&local_a0);
    FUN_0117dc58(lVar1,&local_b0);
    local_b0 = &DAT_0029b1fb;
    local_50 = 0;
    uStack_48 = 0;
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = 0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    lVar1 = local_e0[0] + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar1,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x14;
    local_90 = "\nExiting destructor.";
    local_a0 = local_60;
    FUN_0117d7a0(lVar1,&local_90,&local_a0);
    FUN_0117dc58(lVar1,&local_b0);
  }
  FUN_0109275c(local_e0);
  if (param_1[0x11] != 0) {
                    /* try { // try from 009e8974 to 009e8977 has its CatchHandler @ 009e89c8 */
    pthread_detach(param_1[0x11]);
  }
  param_1[0x11] = 0;
                    /* try { // try from 009e8980 to 009e8983 has its CatchHandler @ 009e89d0 */
  pthread_cond_destroy((pthread_cond_t *)((long)param_1 + 0x54));
                    /* try { // try from 009e8988 to 009e898b has its CatchHandler @ 009e89cc */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 5));
  if ((long *)param_1[4] != (long *)0x0) {
    (**(code **)(*(long *)param_1[4] + 8))();
  }
  param_1[4] = 0xffffffffffffffff;
  FUN_0121c4d4(puVar3);
  return;
}

