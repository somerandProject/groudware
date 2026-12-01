// rea decompile_all
// name: FUN_00a91ec0
// address: 0xa91ec0
// body: available
// range: 0xa91ec0-0xa9212b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a91ec0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long param_6,undefined8 param_7,long *param_8)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined **local_d0;
  undefined8 *puStack_c8;
  undefined1 *local_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined3 uStack_ac;
  long *local_a8;
  undefined1 *local_a0;
  undefined8 *puStack_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined3 uStack_7c;
  undefined1 **local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 *local_48;
  
  uStack_68 = _DAT_0145b258;
  local_70 = DAT_0145b250;
  FUN_00a09cdc(param_1,&local_70);
  *param_1 = &PTR_FUN_013d5728;
  param_1[0x6b] = &PTR_LAB_013d58e8;
                    /* try { // try from 00a91f28 to 00a91f3b has its CatchHandler @ 00a921c8 */
  FUN_00ac4858(param_1 + 0x6b,param_1,param_4,param_7);
  *param_1 = &PTR_FUN_013d5728;
  param_1[0x6b] = &PTR_LAB_013d58e8;
  *(undefined4 *)(param_1 + 0x75) = 0;
  *(undefined1 *)((long)param_1 + 0x3ac) = 0;
  param_1[0x74] = (undefined1 *)((long)param_1 + 0x3ac);
                    /* try { // try from 00a91f5c to 00a91f6f has its CatchHandler @ 00a921c0 */
  FUN_0121c350(param_1 + 0x76,param_2,0,0x7fffffff);
                    /* try { // try from 00a91f78 to 00a91f87 has its CatchHandler @ 00a92194 */
  FUN_0121c350(param_1 + 0x78,param_6 + 0x58,0,0x7fffffff);
  param_1[0x80] = 0;
  param_1[0x7d] = 0;
  param_1[0x7c] = 0;
  param_1[0x7f] = 0;
  param_1[0x7e] = 0;
  param_1[0x7b] = 0;
  param_1[0x7a] = 0;
  lVar3 = *param_8;
  param_1[0x81] = lVar3;
  lVar4 = param_8[1];
  param_1[0x82] = lVar4;
  if (lVar4 != 0) {
    FUN_013a0a00(1,lVar4 + 8);
    lVar3 = param_1[0x81];
  }
  if (lVar3 == 0) {
                    /* try { // try from 00a9209c to 00a920a3 has its CatchHandler @ 00a92130 */
    puVar2 = operator_new(0x68);
    plVar5 = (long *)param_1[0x82];
    param_1[0x82] = puVar2;
    *puVar2 = &PTR_LAB_013d2360;
    puVar2[1] = 0x100000001;
    puVar2[5] = 0;
    puVar2[4] = 0;
    puVar2[7] = 0;
    puVar2[6] = 0;
    puVar2[3] = 0;
    puVar2[2] = 0;
    param_1[0x81] = puVar2 + 2;
    puVar2[9] = 0;
    puVar2[8] = 0;
    puVar2[0xb] = 0;
    puVar2[10] = 0;
    *(undefined8 *)((long)puVar2 + 0x5f) = 0;
    if ((plVar5 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar1 == 1)) {
                    /* try { // try from 00a920fc to 00a92103 has its CatchHandler @ 00a9212c */
      (**(code **)(*plVar5 + 0x10))(plVar5);
      iVar1 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
  }
                    /* try { // try from 00a91fc4 to 00a91fcb has its CatchHandler @ 00a9215c */
  FUN_00a921d0(param_1);
  uStack_7c = 0;
  uStack_80 = 0;
  local_a0 = &DAT_013d5910;
  local_78 = &local_a0;
  local_90 = &LAB_00a92ad8;
  uStack_88 = 0;
                    /* try { // try from 00a91ffc to 00a92007 has its CatchHandler @ 00a9214c */
  puStack_98 = param_1;
  local_48 = param_1;
  FUN_007ee408(param_1 + 0x5d,&local_48,&local_a0);
  if (local_78 != (undefined1 **)0x0) {
                    /* try { // try from 00a92018 to 00a9201f has its CatchHandler @ 00a92138 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (undefined1 **)0x0;
  }
  uStack_ac = 0;
  uStack_b0 = 0;
  local_d0 = &PTR_LAB_013d5950;
  local_c0 = &LAB_00a92be4;
  uStack_b8 = 0;
                    /* try { // try from 00a92054 to 00a9205f has its CatchHandler @ 00a9213c */
  puStack_c8 = param_1;
  local_a8 = (long *)&local_d0;
  local_48 = param_1;
  FUN_00a1e484(param_1 + 0x5f,&local_48,&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 00a92070 to 00a92077 has its CatchHandler @ 00a92134 */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
  }
  return;
}

