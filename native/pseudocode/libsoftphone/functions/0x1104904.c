// rea decompile_all
// name: FUN_01104904
// address: 0x1104904
// body: available
// range: 0x1104904-0x1104b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01104904(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  undefined1 auStack_90 [16];
  undefined **local_80;
  undefined1 local_78 [8];
  code *local_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  long *local_38;
  
  local_80 = (undefined **)&DAT_002bc31a;
  local_78 = (undefined1  [8])((ulong)local_78 & 0xffffffff00000000);
  FUN_0121c414(auStack_90,&local_80);
                    /* try { // try from 0110494c to 0110495b has its CatchHandler @ 01104bd0 */
  FUN_01091dec(param_1,auStack_90,param_4);
  FUN_0121c4d4(auStack_90);
  *param_1 = &PTR_FUN_013f43f8;
                    /* try { // try from 01104974 to 0110497f has its CatchHandler @ 01104bc8 */
  FUN_01104458(param_1 + 9,param_3);
  param_1[0x21] = 0;
  *(undefined1 *)((long)param_1 + 0x10c) = 0;
  param_1[0x20] = (undefined1 *)((long)param_1 + 0x10c);
                    /* try { // try from 01104998 to 0110499b has its CatchHandler @ 01104bc0 */
  FUN_012023a8(param_1 + 0x22);
  local_80 = (undefined **)(local_78 + 4);
  *(undefined4 *)((long)param_1 + 0x214) = 0;
  *(undefined8 *)((long)param_1 + 0x1fc) = 0;
  *(undefined8 *)((long)param_1 + 500) = 0;
  *(undefined8 *)((long)param_1 + 0x20c) = 0;
  *(undefined8 *)((long)param_1 + 0x204) = 0;
  local_78 = (undefined1  [8])0x0;
                    /* try { // try from 011049bc to 011049cb has its CatchHandler @ 01104b84 */
  FUN_009b4bc4(param_1 + 0x43,param_2,&local_80);
  FUN_0121c4d4(&local_80);
  param_1[0x104] = *param_2;
  lVar3 = param_2[1];
  param_1[0x105] = lVar3;
  if (lVar3 != 0) {
    FUN_013a0a00(1,lVar3 + 8);
  }
  *(undefined4 *)(param_1 + 0x106) = *(undefined4 *)((long)param_1 + 0xfc);
  param_1[0x108] = 0;
  param_1[0x107] = 0;
  param_1[0x109] = 0x4e20000001388;
  *(undefined4 *)(param_1 + 0x10a) = 5000;
                    /* try { // try from 01104a20 to 01104a2b has its CatchHandler @ 01104b64 */
  uVar1 = FUN_01104554(param_1 + 0x20,param_1 + 9);
  if ((uVar1 & 1) == 0) {
    *(undefined4 *)(param_1 + 0x21) = 0;
    *(undefined1 *)param_1[0x20] = 0;
  }
  uStack_5c = 0;
  uStack_60 = 0;
  local_80 = &PTR_LAB_013f4428;
  local_58 = &local_80;
  local_70 = FUN_011047c4;
  uStack_68 = 0;
  local_78 = (undefined1  [8])param_1;
                    /* try { // try from 01104a64 to 01104a6b has its CatchHandler @ 01104b54 */
  plVar2 = operator_new(0x48);
  *plVar2 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar2 + 1);
  plVar2[8] = 0;
  *plVar2 = (long)&PTR_LAB_013ccaa8;
  plVar2[4] = 0;
  plVar2[3] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  *(undefined8 *)((long)plVar2 + 0x37) = 0;
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 01104ab8 to 01104abb has its CatchHandler @ 01104b18 */
    lVar3 = (*(code *)(*local_58)[2])();
    plVar2[8] = lVar3;
  }
  plVar2[1] = (long)"/builds/master/acrobits/ali/src/ali_net_sentry_client.cpp";
  plVar2[2] = 0x3100000039;
                    /* try { // try from 01104ad8 to 01104ae7 has its CatchHandler @ 01104b2c */
  local_38 = plVar2;
  FUN_0109ee68(param_1 + 0x104,&local_38,60000);
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 8))();
  }
  return;
}

