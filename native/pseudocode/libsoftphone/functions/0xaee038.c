// rea decompile_all
// name: FUN_00aee038
// address: 0xaee038
// body: available
// range: 0xaee038-0xaee373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00aee038(byte *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  undefined **local_120;
  byte *pbStack_118;
  undefined1 *local_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined3 uStack_fc;
  long *local_f8;
  undefined **local_f0;
  byte *pbStack_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined3 uStack_cc;
  undefined ***local_c8;
  undefined **local_c0;
  byte *pbStack_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined3 uStack_9c;
  undefined ***local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  byte *local_78;
  uint local_70;
  
  uStack_88 = _DAT_0145c270;
  local_90 = DAT_0145c268;
  FUN_00a09cdc(param_1,&local_90,param_3,param_2,param_4,param_5);
  *(undefined ***)param_1 = &PTR_FUN_013d7f88;
  *(undefined ***)(param_1 + 0x358) = &PTR_LAB_013d8178;
  *(undefined ***)(param_1 + 0x4e8) = &PTR_LAB_013d8198;
  *(undefined ***)(param_1 + 0x568) = &PTR_LAB_013d81c8;
  *(undefined ***)(param_1 + 0x5b8) = &PTR_LAB_013d8208;
                    /* try { // try from 00aee0b4 to 00aee0bf has its CatchHandler @ 00aee3c0 */
  FUN_00acdd08(param_1 + 0x358,param_1);
  *(undefined ***)(param_1 + 0x358) = &PTR_LAB_013d8178;
  *(undefined ***)param_1 = &PTR_FUN_013d7f88;
  *(undefined ***)(param_1 + 0x4e8) = &PTR_LAB_013d8198;
  *(undefined ***)(param_1 + 0x568) = &PTR_LAB_013d81c8;
  *(undefined ***)(param_1 + 0x5b8) = &PTR_LAB_013d8208;
                    /* try { // try from 00aee0d8 to 00aee0e3 has its CatchHandler @ 00aee3b8 */
  FUN_00a9607c(param_1 + 0x4e8,param_1);
  param_1[0x570] = 0;
  param_1[0x571] = 0;
  param_1[0x572] = 0;
  param_1[0x573] = 0;
  param_1[0x574] = 0;
  param_1[0x575] = 0;
  param_1[0x576] = 0;
  param_1[0x577] = 0;
  *(byte **)(param_1 + 0x578) = param_1;
  *(undefined8 *)(param_1 + 0x580) = param_6;
  param_1[0x590] = 0;
  param_1[0x591] = 0;
  param_1[0x592] = 0;
  param_1[0x593] = 0;
  param_1[0x594] = 0;
  param_1[0x595] = 0;
  param_1[0x596] = 0;
  param_1[0x597] = 0;
  param_1[0x588] = 0;
  param_1[0x589] = 0;
  param_1[0x58a] = 0;
  param_1[0x58b] = 0;
  param_1[0x58c] = 0;
  param_1[0x58d] = 0;
  param_1[0x58e] = 0;
  param_1[0x58f] = 0;
  param_1[0x5a0] = 0;
  param_1[0x5a1] = 0;
  param_1[0x5a2] = 0;
  param_1[0x5a3] = 0;
  param_1[0x5a4] = 0;
  param_1[0x5a5] = 0;
  param_1[0x5a6] = 0;
  param_1[0x5a7] = 0;
  param_1[0x598] = 0;
  param_1[0x599] = 0;
  param_1[0x59a] = 0;
  param_1[0x59b] = 0;
  param_1[0x59c] = 0;
  param_1[0x59d] = 0;
  param_1[0x59e] = 0;
  param_1[0x59f] = 0;
  param_1[0x5a7] = 0;
  param_1[0x5a8] = 0;
  param_1[0x5a9] = 0;
  param_1[0x5aa] = 0;
  param_1[0x5ab] = 0;
  param_1[0x5ac] = 0;
  param_1[0x5ad] = 0;
  param_1[0x5ae] = 0;
  param_1[0x5b0] = 0;
  param_1[0x5b1] = 0;
  param_1[0x5b2] = 0;
  param_1[0x5b3] = 0;
  param_1[0x5b4] = 0;
  param_1[0x5b5] = 0;
  param_1[0x5b6] = 0;
  param_1[0x5b7] = 0;
  *(undefined ***)param_1 = &PTR_FUN_013d7f88;
  *(undefined ***)(param_1 + 0x358) = &PTR_LAB_013d8178;
  *(undefined ***)(param_1 + 0x4e8) = &PTR_LAB_013d8198;
  *(undefined ***)(param_1 + 0x568) = &PTR_LAB_013d81c8;
  *(undefined ***)(param_1 + 0x5b8) = &PTR_LAB_013d8208;
                    /* try { // try from 00aee138 to 00aee143 has its CatchHandler @ 00aee3b0 */
  FUN_00abfcb8(param_1 + 0x5b8,param_1);
  *(undefined ***)param_1 = &PTR_FUN_013d7f88;
  *(undefined ***)(param_1 + 0x358) = &PTR_LAB_013d8178;
  *(undefined ***)(param_1 + 0x4e8) = &PTR_LAB_013d8198;
  *(undefined ***)(param_1 + 0x568) = &PTR_LAB_013d81c8;
  *(undefined ***)(param_1 + 0x5b8) = &PTR_LAB_013d8208;
  param_1[0x658] = 0;
  param_1[0x659] = 0;
  param_1[0x65a] = 0;
  param_1[0x65b] = 0;
  param_1[0x65c] = 0;
  param_1[0x65d] = 0;
  param_1[0x65e] = 0;
  param_1[0x65f] = 0;
  *(undefined8 *)(param_1 + 0x660) = param_6;
                    /* try { // try from 00aee160 to 00aee17b has its CatchHandler @ 00aee3c8 */
  lVar6 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar6 + 0x1bb8) + 0x18))(&local_78,lVar6 + 0x1bb8);
  uVar7 = local_70;
  if (1 < (int)local_70) {
    uVar7 = 2;
  }
  uVar8 = (ulong)uVar7;
  if (uVar7 == 0) {
LAB_00aee208:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)local_70) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (local_70 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') {
      bVar5 = true;
      goto LAB_00aee240;
    }
  }
  else {
    pbVar9 = local_78;
    pbVar10 = &DAT_00278081;
    do {
      uVar8 = uVar8 - 1;
      bVar3 = *pbVar9;
      bVar4 = *pbVar10;
      uVar7 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar7 = (uint)bVar3;
      }
      uVar11 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar11 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar11 <= uVar7) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar7 != uVar11) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar9 = pbVar9 + 1, pbVar10 = pbVar10 + 1, uVar8 != 0));
    if (*pcVar2 == '\0') goto LAB_00aee208;
  }
  if (local_70 == 1) {
    bVar5 = *local_78 == 0x31;
  }
  else {
    bVar5 = false;
  }
LAB_00aee240:
  param_1[0x668] = bVar5;
  local_a0 = 0;
  uStack_9c = 0;
  local_c0 = &PTR_LAB_013d8240;
  param_1[0x669] = 0;
  param_1[0x66a] = 0;
  local_98 = &local_c0;
  local_b0 = &LAB_00aee404;
  uStack_a8 = 0;
                    /* try { // try from 00aee27c to 00aee287 has its CatchHandler @ 00aee3a0 */
  pbStack_b8 = param_1;
  local_78 = param_1;
  FUN_007ee408(param_1 + 0x2e8,&local_78,&local_c0);
  if (local_98 != (undefined ***)0x0) {
                    /* try { // try from 00aee298 to 00aee29f has its CatchHandler @ 00aee37c */
    (*(code *)(*local_98)[3])(local_98,&local_c0);
    local_98 = (undefined ***)0x0;
  }
  uStack_cc = 0;
  uStack_d0 = 0;
  local_f0 = &PTR_LAB_013d8280;
  local_c8 = &local_f0;
  local_e0 = &LAB_00aee444;
  uStack_d8 = 0;
                    /* try { // try from 00aee2d4 to 00aee2df has its CatchHandler @ 00aee390 */
  pbStack_e8 = param_1;
  local_78 = param_1;
  FUN_00a1dce4(param_1 + 0x2d8,&local_78,&local_f0);
  if (local_c8 != (undefined ***)0x0) {
                    /* try { // try from 00aee2f0 to 00aee2f7 has its CatchHandler @ 00aee378 */
    (*(code *)(*local_c8)[3])(local_c8,&local_f0);
    local_c8 = (undefined ***)0x0;
  }
  uStack_fc = 0;
  uStack_100 = 0;
  local_120 = &PTR_LAB_013d82c0;
  local_110 = &LAB_00aee450;
  uStack_108 = 0;
                    /* try { // try from 00aee32c to 00aee337 has its CatchHandler @ 00aee380 */
  pbStack_118 = param_1;
  local_f8 = (long *)&local_120;
  local_78 = param_1;
  FUN_00a1e484(param_1 + 0x2f8,&local_78,&local_120);
  if (local_f8 != (long *)0x0) {
                    /* try { // try from 00aee348 to 00aee34f has its CatchHandler @ 00aee374 */
    (**(code **)(*local_f8 + 0x18))(local_f8,&local_120);
  }
  return;
}

