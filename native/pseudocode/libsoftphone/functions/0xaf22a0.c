// rea decompile_all
// name: FUN_00af22a0
// address: 0xaf22a0
// body: available
// range: 0xaf22a0-0xaf2707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af22a0(long *param_1,long *param_2,long *param_3,undefined8 param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  long *plVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  void *pvVar9;
  ulong uVar10;
  undefined **ppuVar11;
  undefined *puVar12;
  long lVar13;
  long *local_c8;
  undefined1 *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined1 *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined **local_90;
  long *plStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  undefined ***local_68;
  
  local_c8 = (long *)*param_3;
  if (local_c8 != (long *)0x0) {
    *(int *)((long)local_c8 + 0xa4) = *(int *)((long)local_c8 + 0xa4) + 1;
  }
                    /* try { // try from 00af22ec to 00af231b has its CatchHandler @ 00af27cc */
  puVar7 = (undefined8 *)FUN_00e83f94(*param_2);
  local_90 = (undefined **)&DAT_002bc31a;
  if ((undefined **)*puVar7 != (undefined **)0x0) {
    local_90 = (undefined **)*puVar7;
  }
  plStack_88 = (long *)CONCAT44(plStack_88._4_4_,*(undefined4 *)(puVar7 + 1));
  FUN_0121c414(&local_a0,&local_90);
                    /* try { // try from 00af2320 to 00af233b has its CatchHandler @ 00af27bc */
  uVar8 = FUN_00e83f94(*param_2);
  FUN_00902a30(param_1,&local_c8,param_4,&local_a0,uVar8);
  FUN_0121c4d4(&local_a0);
  plVar4 = local_c8;
  if (local_c8 != (long *)0x0) {
    if ((int)local_c8[0x14] - 1U < 2) {
                    /* try { // try from 00af235c to 00af2363 has its CatchHandler @ 00af2708 */
      FUN_0096ea60(local_c8);
    }
    iVar1 = *(int *)((long)plVar4 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar4 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  *param_1 = (long)&PTR_FUN_013d84b8;
  param_1[0x4f] = (long)&PTR_LAB_013d8778;
  param_1[0x78] = (long)&PTR_LAB_013d87d8;
  param_1[0x98] = (long)&PTR_LAB_013d8800;
  param_1[0xa1] = (long)&PTR_LAB_013d8820;
                    /* try { // try from 00af23b4 to 00af23bf has its CatchHandler @ 00af27ac */
  FUN_009331d4(param_1 + 0x4f,param_1);
  param_1[0x4f] = (long)&PTR_LAB_013d8778;
  *param_1 = (long)&PTR_FUN_013d84b8;
  param_1[0x78] = (long)&PTR_LAB_013d87d8;
  param_1[0x98] = (long)&PTR_LAB_013d8800;
  param_1[0xa1] = (long)&PTR_LAB_013d8820;
                    /* try { // try from 00af23dc to 00af23e7 has its CatchHandler @ 00af27a4 */
  FUN_00933d2c(param_1 + 0x78,param_1);
  *param_1 = (long)&PTR_FUN_013d84b8;
  param_1[0x4f] = (long)&PTR_LAB_013d8778;
  param_1[0x78] = (long)&PTR_LAB_013d87d8;
  param_1[0x98] = (long)&PTR_LAB_013d8800;
  param_1[0xa1] = (long)&PTR_LAB_013d8820;
                    /* try { // try from 00af2410 to 00af241b has its CatchHandler @ 00af279c */
  FUN_009346f4(param_1 + 0x98,param_1);
  *param_1 = (long)&PTR_FUN_013d84b8;
  param_1[0x4f] = (long)&PTR_LAB_013d8778;
  param_1[0x78] = (long)&PTR_LAB_013d87d8;
  param_1[0x98] = (long)&PTR_LAB_013d8800;
  param_1[0xa1] = (long)&PTR_LAB_013d8820;
  lVar13 = *param_2;
  *param_2 = 0;
  param_1[0xa2] = lVar13;
                    /* try { // try from 00af243c to 00af2443 has its CatchHandler @ 00af2794 */
  pvVar9 = operator_new(0x30);
                    /* try { // try from 00af244c to 00af2457 has its CatchHandler @ 00af2784 */
  FUN_0121c350(pvVar9,lVar13 + 0x248,0,0x7fffffff);
                    /* try { // try from 00af2460 to 00af246f has its CatchHandler @ 00af2774 */
  FUN_0121c350((long)pvVar9 + 0x10,lVar13 + 600,0,0x7fffffff);
                    /* try { // try from 00af2478 to 00af2483 has its CatchHandler @ 00af2764 */
  FUN_0121c350((long)pvVar9 + 0x20,lVar13 + 0x268,0,0x7fffffff);
  param_1[0xa3] = (long)pvVar9;
  *(byte *)(param_1 + 0xa5) = param_5 & 1;
  param_1[0xa4] = 0;
  *(undefined2 *)((long)param_1 + 0x529) = 0;
  *(undefined8 *)((long)param_1 + 0x534) = 0;
  *(undefined8 *)((long)param_1 + 0x52c) = 0;
  *(undefined4 *)((long)param_1 + 0x53b) = 0;
  *(undefined1 *)((long)param_1 + 0x53f) = 1;
                    /* try { // try from 00af24b4 to 00af24bf has its CatchHandler @ 00af27b4 */
  lVar13 = FUN_00e71030();
  param_1[0xa8] = lVar13;
  lVar13 = FUN_00e71038();
  param_1[0xa9] = lVar13;
  *(undefined1 *)(param_1 + 0xaa) = 0;
  *(undefined4 *)((long)param_1 + 0x554) = 1;
  param_1[0xab] = 0;
  *(undefined1 *)(param_1 + 0xac) = 0;
  param_1[0xad] = (long)param_1 + 0x574;
  *(undefined4 *)(param_1 + 0xae) = 0;
  *(undefined1 *)((long)param_1 + 0x574) = 0;
  param_1[0xaf] = (long)param_1 + 0x584;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined1 *)((long)param_1 + 0x584) = 0;
  param_1[0xb1] = (long)param_1 + 0x594;
  *(undefined4 *)(param_1 + 0xb2) = 0;
  *(undefined1 *)((long)param_1 + 0x594) = 0;
  param_1[0xb3] = (long)param_1 + 0x5a4;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined1 *)((long)param_1 + 0x5a4) = 0;
  param_1[0xb5] = (long)param_1 + 0x5b4;
  *(undefined4 *)(param_1 + 0xb6) = 0;
  *(undefined1 *)((long)param_1 + 0x5b4) = 0;
  param_1[0xb7] = (long)param_1 + 0x5c4;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined1 *)((long)param_1 + 0x5c4) = 0;
  *(undefined1 *)(param_1 + 0xb9) = 0;
                    /* try { // try from 00af2544 to 00af2563 has its CatchHandler @ 00af27e4 */
  FUN_00e728b8(param_1[0xa8],param_1[0xa2]);
  FUN_00e72900(param_1[0xa9],param_1[0xa2]);
  uVar6 = (**(code **)(*param_1 + 0xa0))(param_1);
  *(undefined4 *)((long)param_1 + 0x52c) = uVar6;
                    /* try { // try from 00af2570 to 00af25f3 has its CatchHandler @ 00af27e0 */
  uVar10 = (**(code **)(*param_1 + 0x108))(param_1);
  local_a0 = &DAT_002930b0;
  if ((uVar10 & 0xff00) != 0) {
    local_a0 = &DAT_002aa829;
  }
  lVar13 = param_1[1];
  plStack_88 = (long *)0xd;
  uStack_98 = 1;
  local_90 = (undefined **)"incomingVideo";
  FUN_006b67d8(lVar13,&local_90,&local_a0);
  local_c0 = &DAT_002930b0;
  if ((uVar10 & 0xff0000) != 0) {
    local_c0 = &DAT_002aa829;
  }
  local_b8 = 1;
  uStack_a8 = 0xd;
  local_b0 = "outgoingVideo";
  FUN_006b67d8(lVar13,&local_b0,&local_c0);
                    /* try { // try from 00af25fc to 00af2603 has its CatchHandler @ 00af27e4 */
  (**(code **)(*param_1 + 0x2a0))(param_1);
  FUN_0109b820(&local_a0);
  puVar5 = local_a0;
  puVar3 = (undefined *)CONCAT44(uStack_94,uStack_98);
  uStack_6c = 0;
  local_68 = &local_90;
  uStack_70 = 0;
  local_90 = &PTR_LAB_013d8c58;
  uStack_78 = 1;
  local_80 = 0x270;
  plStack_88 = param_1;
                    /* try { // try from 00af263c to 00af2643 has its CatchHandler @ 00af2744 */
  ppuVar11 = operator_new(0x58);
  *ppuVar11 = (undefined *)&PTR_LAB_013b4b08;
  FUN_0109b820(ppuVar11 + 1);
  ppuVar11[8] = (undefined *)0x0;
  *ppuVar11 = (undefined *)&PTR_LAB_013cde40;
  ppuVar11[4] = (undefined *)0x0;
  ppuVar11[3] = (undefined *)0x0;
  ppuVar11[6] = (undefined *)0x0;
  ppuVar11[5] = (undefined *)0x0;
  *(undefined8 *)((long)ppuVar11 + 0x37) = 0;
  if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00af2690 to 00af2693 has its CatchHandler @ 00af270c */
    puVar12 = (undefined *)(*(code *)(*local_68)[2])();
    ppuVar11[8] = puVar12;
  }
  ppuVar11[9] = "/builds/master/acrobits/libsoftphone/shared/Call/SiphoneCall.hpp";
  ppuVar11[2] = puVar3;
  ppuVar11[1] = puVar5;
  ppuVar11[10] = (undefined *)0x5a00000040;
                    /* try { // try from 00af26bc to 00af26d3 has its CatchHandler @ 00af2724 */
  local_90 = ppuVar11;
  FUN_0130ac14(&local_90,0,0,param_1,0);
  if (local_90 != (undefined **)0x0) {
    (**(code **)(*local_90 + 8))();
  }
  return;
}

