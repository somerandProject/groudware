// rea decompile_all
// name: FUN_009e5934
// address: 0x9e5934
// body: available
// range: 0x9e5934-0x9e5a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e5934(undefined8 *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  undefined8 uVar4;
  void *__s;
  undefined4 local_5c;
  long *local_58;
  
  local_58 = (long *)*param_4;
  *param_4 = 0;
                    /* try { // try from 009e5968 to 009e596f has its CatchHandler @ 009e5a98 */
  FUN_009e73dc(param_1,&local_58);
  if (local_58 != (long *)0x0) {
    (**(code **)(*local_58 + 8))();
  }
  *(int *)(param_1 + 0x13) = param_2;
  *param_1 = &PTR_FUN_013d1bc8;
  param_1[0x14] = 0;
  local_58 = (long *)0xffffffffffffffff;
  *(uint *)(param_1 + 0x15) = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  param_1[0x18] = 0;
                    /* try { // try from 009e59bc to 009e59cb has its CatchHandler @ 009e5a90 */
  FUN_009e5d2c(param_1 + 0x19,param_1[4],param_2,48000);
  uVar1 = *(uint *)(param_1 + 0x15);
  uVar2 = param_2 * 0x3c0;
  if (uVar1 != uVar2) {
    uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
    if (param_2 < 1) {
      pvVar3 = (void *)0x0;
    }
    else {
                    /* try { // try from 009e59f0 to 009e59f3 has its CatchHandler @ 009e5a8c */
      pvVar3 = operator_new__((ulong)(uVar2 << 1));
    }
    __s = (void *)param_1[0x16];
    *(uint *)(param_1 + 0x15) = uVar2;
    param_1[0x16] = pvVar3;
    if (uVar1 != 0) {
      memset(__s,0,(long)(int)uVar1 << 1);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
  }
  local_5c = 0;
                    /* try { // try from 009e5a2c to 009e5a6f has its CatchHandler @ 009e5ac4 */
  uVar4 = opus_encoder_create(48000,param_2,0x800,&local_5c);
  param_1[0x14] = uVar4;
  opus_encoder_ctl(uVar4,0xfa2,param_3);
  opus_encoder_ctl(param_1[0x14],0xfb8,0xbb9);
  opus_encoder_ctl(param_1[0x14],0xfa6,0);
  return;
}

