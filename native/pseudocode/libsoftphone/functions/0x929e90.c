// rea decompile_all
// name: FUN_00929e90
// address: 0x929e90
// body: available
// range: 0x929e90-0x92a207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00929e90(long *param_1,long *param_2,undefined8 param_3,undefined4 param_4,byte param_5,
                 undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined **ppuVar6;
  undefined *puVar7;
  long lVar8;
  long *local_a8;
  undefined *local_a0;
  undefined *puStack_98;
  undefined **local_90;
  long *plStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  undefined ***local_68;
  
  local_a8 = (long *)*param_2;
  if (local_a8 != (long *)0x0) {
    *(int *)((long)local_a8 + 0xa4) = *(int *)((long)local_a8 + 0xa4) + 1;
  }
                    /* try { // try from 00929ed4 to 00929ee7 has its CatchHandler @ 0092a294 */
  FUN_00902a30(param_1,&local_a8,param_3,param_6,param_7);
  plVar3 = local_a8;
  if (local_a8 != (long *)0x0) {
    if ((int)local_a8[0x14] - 1U < 2) {
                    /* try { // try from 00929f00 to 00929f07 has its CatchHandler @ 0092a208 */
      FUN_0096ea60(local_a8);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  *param_1 = (long)&PTR_FUN_013cd620;
  param_1[0x4f] = (long)&PTR_LAB_013cd8e0;
  param_1[0x78] = (long)&PTR_LAB_013cd940;
  param_1[0x98] = (long)&PTR_LAB_013cd968;
  param_1[0xa1] = (long)&PTR_LAB_013cd988;
                    /* try { // try from 00929f58 to 00929f63 has its CatchHandler @ 0092a28c */
  FUN_009331d4(param_1 + 0x4f,param_1);
  param_1[0x4f] = (long)&PTR_LAB_013cd8e0;
  *param_1 = (long)&PTR_FUN_013cd620;
  param_1[0x78] = (long)&PTR_LAB_013cd940;
  param_1[0x98] = (long)&PTR_LAB_013cd968;
  param_1[0xa1] = (long)&PTR_LAB_013cd988;
                    /* try { // try from 00929f80 to 00929f8b has its CatchHandler @ 0092a284 */
  FUN_00933d2c(param_1 + 0x78,param_1);
  *param_1 = (long)&PTR_FUN_013cd620;
  param_1[0x4f] = (long)&PTR_LAB_013cd8e0;
  param_1[0x78] = (long)&PTR_LAB_013cd940;
  param_1[0x98] = (long)&PTR_LAB_013cd968;
  param_1[0xa1] = (long)&PTR_LAB_013cd988;
                    /* try { // try from 00929fb4 to 00929fbf has its CatchHandler @ 0092a27c */
  FUN_009346f4(param_1 + 0x98,param_1);
  *param_1 = (long)&PTR_FUN_013cd620;
  param_1[0x4f] = (long)&PTR_LAB_013cd8e0;
  param_1[0x78] = (long)&PTR_LAB_013cd940;
  param_1[0x98] = (long)&PTR_LAB_013cd968;
  param_1[0xa1] = (long)&PTR_LAB_013cd988;
  param_1[0xa2] = 0;
                    /* try { // try from 00929fd8 to 00929fdf has its CatchHandler @ 0092a274 */
  puVar5 = operator_new(0x70);
  *(undefined4 *)(puVar5 + 1) = 0;
  *(undefined1 *)((long)puVar5 + 0xc) = 0;
  *puVar5 = (undefined1 *)((long)puVar5 + 0xc);
  *(undefined1 *)((long)puVar5 + 0x1c) = 0;
  puVar5[2] = (undefined1 *)((long)puVar5 + 0x1c);
  *(undefined1 *)((long)puVar5 + 0x2c) = 0;
  puVar5[4] = (undefined1 *)((long)puVar5 + 0x2c);
  *(undefined4 *)(puVar5 + 3) = 0;
  *(undefined4 *)(puVar5 + 5) = 0;
  *(undefined1 *)((long)puVar5 + 0x4c) = 0;
  puVar5[8] = (undefined1 *)((long)puVar5 + 0x4c);
  puVar5[7] = 0;
  puVar5[6] = 0;
  *(undefined4 *)(puVar5 + 9) = 0;
  *(undefined1 *)((long)puVar5 + 0x5c) = 0;
  puVar5[10] = (undefined1 *)((long)puVar5 + 0x5c);
  *(undefined4 *)(puVar5 + 0xb) = 0;
  puVar5[0xd] = 0;
  puVar5[0xc] = 0;
  *(byte *)(param_1 + 0xa5) = param_5 & 1;
  param_1[0xa3] = (long)puVar5;
  param_1[0xa4] = 0;
  *(undefined2 *)((long)param_1 + 0x529) = 0;
  *(undefined4 *)((long)param_1 + 0x53b) = 0;
  *(undefined8 *)((long)param_1 + 0x534) = 0;
  *(undefined8 *)((long)param_1 + 0x52c) = 0;
  *(undefined1 *)((long)param_1 + 0x53f) = 1;
                    /* try { // try from 0092a068 to 0092a073 has its CatchHandler @ 0092a2a8 */
  lVar8 = FUN_00e71030();
  param_1[0xa8] = lVar8;
  lVar8 = FUN_00e71038();
  param_1[0xa9] = lVar8;
  *(undefined4 *)((long)param_1 + 0x554) = param_4;
  *(undefined1 *)(param_1 + 0xaa) = 1;
  param_1[0xab] = 0;
  *(undefined1 *)(param_1 + 0xac) = 0;
  param_1[0xaf] = (long)param_1 + 0x584;
  param_1[0xad] = (long)param_1 + 0x574;
  *(undefined4 *)(param_1 + 0xae) = 0;
  param_1[0xb1] = (long)param_1 + 0x594;
  *(undefined1 *)((long)param_1 + 0x574) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  param_1[0xb3] = (long)param_1 + 0x5a4;
  *(undefined1 *)((long)param_1 + 0x584) = 0;
  *(undefined4 *)(param_1 + 0xb2) = 0;
  param_1[0xb5] = (long)param_1 + 0x5b4;
  *(undefined1 *)((long)param_1 + 0x594) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  param_1[0xb7] = (long)param_1 + 0x5c4;
  *(undefined1 *)((long)param_1 + 0x5a4) = 0;
  *(undefined4 *)(param_1 + 0xb6) = 0;
  *(undefined1 *)((long)param_1 + 0x5b4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined1 *)((long)param_1 + 0x5c4) = 0;
  *(undefined1 *)(param_1 + 0xb9) = 0;
                    /* try { // try from 0092a0f8 to 0092a0ff has its CatchHandler @ 0092a264 */
  uVar4 = (**(code **)(*param_1 + 0xa0))(param_1);
  *(undefined4 *)((long)param_1 + 0x52c) = uVar4;
  FUN_0109b820(&local_a0);
  uStack_6c = 0;
  local_68 = &local_90;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013cde68;
  uStack_78 = 1;
  local_80 = 0x270;
  plStack_88 = param_1;
                    /* try { // try from 0092a13c to 0092a143 has its CatchHandler @ 0092a244 */
  ppuVar6 = operator_new(0x58);
  *ppuVar6 = (undefined *)&PTR_LAB_013b4b08;
  FUN_0109b820(ppuVar6 + 1);
  ppuVar6[8] = (undefined *)0x0;
  *ppuVar6 = (undefined *)&PTR_LAB_013cde40;
  ppuVar6[4] = (undefined *)0x0;
  ppuVar6[3] = (undefined *)0x0;
  ppuVar6[6] = (undefined *)0x0;
  ppuVar6[5] = (undefined *)0x0;
  *(undefined8 *)((long)ppuVar6 + 0x37) = 0;
  if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 0092a190 to 0092a193 has its CatchHandler @ 0092a20c */
    puVar7 = (undefined *)(*(code *)(*local_68)[2])();
    ppuVar6[8] = puVar7;
  }
  ppuVar6[9] = "/builds/master/acrobits/libsoftphone/shared/Call/SiphoneCall.hpp";
  ppuVar6[2] = puStack_98;
  ppuVar6[1] = local_a0;
  ppuVar6[10] = (undefined *)0x7300000040;
                    /* try { // try from 0092a1bc to 0092a1d3 has its CatchHandler @ 0092a224 */
  local_90 = ppuVar6;
  FUN_0130ac14(&local_90,0,0,param_1,0);
  if (local_90 != (undefined **)0x0) {
    (**(code **)(*local_90 + 8))();
  }
  return;
}

