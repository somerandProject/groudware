// rea decompile_all
// name: FUN_00c6cc84
// address: 0xc6cc84
// body: available
// range: 0xc6cc84-0xc6d3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c6cc84(long *param_1,undefined8 param_2)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  Controller *pCVar7;
  Controller *pCVar8;
  long *plVar9;
  long *plVar10;
  undefined ***pppuVar11;
  undefined8 uVar12;
  byte *pbVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  byte *pbVar17;
  uint uVar18;
  undefined **local_130;
  long *plStack_128;
  undefined1 *local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined3 uStack_10c;
  undefined ***local_108;
  undefined **local_100;
  long *plStack_f8;
  code *local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined3 uStack_dc;
  undefined ***local_d8;
  byte *local_d0;
  undefined4 local_c8;
  undefined1 *local_c0;
  undefined8 uStack_b8;
  undefined **local_b0;
  long *plStack_a8;
  undefined8 local_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  undefined ***local_88;
  byte *local_80;
  long *plStack_78;
  void *local_70;
  int local_68;
  int iStack_64;
  undefined7 uStack_60;
  byte **local_58;
  
  local_58 = &local_80;
  local_70 = (void *)0x0;
  local_68 = 0;
  iStack_64 = 0;
  uStack_60 = 0;
  local_80 = &DAT_013e1e20;
                    /* try { // try from 00c6cccc to 00c6ccd3 has its CatchHandler @ 00c6d494 */
  plStack_78 = param_1;
  FUN_0071459c(&local_80);
  if (local_58 != (byte **)0x0) {
                    /* try { // try from 00c6cce4 to 00c6cceb has its CatchHandler @ 00c6d3b8 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
  }
  thunk_FUN_0130ae3c();
  lVar14 = DAT_0146a9c8;
  FUN_0121c350(&local_80,DAT_0146a9c8 + 0x80,0,0x7fffffff);
                    /* try { // try from 00c6cd18 to 00c6cd1f has its CatchHandler @ 00c6d488 */
  FUN_0078413c(&local_70,lVar14 + 0x90);
                    /* try { // try from 00c6cd20 to 00c6cd27 has its CatchHandler @ 00c6d478 */
  FUN_010818e4(&local_80);
  if (local_68 != 0) {
    iVar6 = local_68 + -1;
    local_68 = iVar6;
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar6 * 0x10));
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      lVar14 = (long)local_68;
      local_68 = (int)(lVar14 + -1);
      FUN_0121c4d4((void *)((long)local_70 + (lVar14 + -1) * 0x10));
    }
  }
  if (iStack_64 != 0) {
    memset(local_70,0,(long)iStack_64 << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  local_70 = (void *)0xffffffffffffffff;
  local_68 = 0x7fffffff;
  iStack_64 = 0x3fffffff;
  FUN_0121c4d4(&local_80);
  lVar14 = DAT_0146a9c8;
  FUN_0121c350(&local_80,DAT_0146a9c8 + 0x40,0,0x7fffffff);
                    /* try { // try from 00c6cdcc to 00c6cdd3 has its CatchHandler @ 00c6d474 */
  FUN_0078413c(&local_70,lVar14 + 0x50);
                    /* try { // try from 00c6cdd4 to 00c6cddb has its CatchHandler @ 00c6d470 */
  FUN_01234f0c(&local_80);
  if (local_68 != 0) {
    iVar6 = local_68 + -1;
    local_68 = iVar6;
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar6 * 0x10));
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      lVar14 = (long)local_68;
      local_68 = (int)(lVar14 + -1);
      FUN_0121c4d4((void *)((long)local_70 + (lVar14 + -1) * 0x10));
    }
  }
  if (iStack_64 != 0) {
    memset(local_70,0,(long)iStack_64 << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  local_68 = 0x7fffffff;
  iStack_64 = 0x3fffffff;
  local_70 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_80);
  lVar14 = DAT_0146a9c8;
  FUN_0121c350(&local_80,DAT_0146a9c8 + 0x80,0,0x7fffffff);
                    /* try { // try from 00c6ce78 to 00c6ce7f has its CatchHandler @ 00c6d46c */
  FUN_0078413c(&local_70,lVar14 + 0x90);
                    /* try { // try from 00c6ce80 to 00c6ce87 has its CatchHandler @ 00c6d468 */
  FUN_01234f0c(&local_80);
  if (local_68 != 0) {
    iVar6 = local_68 + -1;
    local_68 = iVar6;
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar6 * 0x10));
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      lVar14 = (long)local_68;
      local_68 = (int)(lVar14 + -1);
      FUN_0121c4d4((void *)((long)local_70 + (lVar14 + -1) * 0x10));
    }
  }
  if (iStack_64 != 0) {
    memset(local_70,0,(long)iStack_64 << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  local_68 = 0x7fffffff;
  iStack_64 = 0x3fffffff;
  local_70 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_80);
  (**(code **)(*param_1 + 1000))(param_1);
  (**(code **)(*param_1 + 0x418))(param_1);
  FUN_012b0770(&local_80);
                    /* try { // try from 00c6cf38 to 00c6cf43 has its CatchHandler @ 00c6d448 */
  FUN_00c74864(&DAT_0149be38,(long)&local_80 + *(long *)(local_80 + -0x20));
  plStack_78 = &DAT_013a97e0;
  FUN_0126cb58(&local_68);
  FUN_00ba27a0(param_1,param_2);
  (**(code **)(*param_1 + 0x400))(param_1);
  FUN_00c6bb7c(param_1);
  (**(code **)(*param_1 + 0x350))(param_1);
  FUN_00c6d56c(param_1);
  lVar14 = param_1[0x141];
  (**(code **)(*(long *)(param_1[0x26] + 0x380) + 0x18))(&local_80,param_1[0x26] + 0x380);
  uVar15 = (uint)plStack_78;
  if (1 < (int)(uint)plStack_78) {
    uVar15 = 2;
  }
  uVar16 = (ulong)uVar15;
  if (uVar15 == 0) {
LAB_00c6d03c:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)(uint)plStack_78) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if ((uint)plStack_78 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') goto LAB_00c6d050;
    bVar5 = true;
  }
  else {
    pbVar17 = local_80;
    pbVar13 = &DAT_00278081;
    do {
      uVar16 = uVar16 - 1;
      bVar3 = *pbVar17;
      bVar4 = *pbVar13;
      uVar15 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar15 = (uint)bVar3;
      }
      uVar18 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar18 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar18 <= uVar15) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar15 != uVar18) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar17 = pbVar17 + 1, pbVar13 = pbVar13 + 1, uVar16 != 0));
    if (*pcVar2 == '\0') goto LAB_00c6d03c;
LAB_00c6d050:
    if ((uint)plStack_78 == 1) {
      bVar5 = *local_80 == 0x31;
    }
    else {
      bVar5 = false;
    }
  }
  FUN_013071cc(&local_80,bVar5);
                    /* try { // try from 00c6d07c to 00c6d087 has its CatchHandler @ 00c6d434 */
  FUN_01091f1c(lVar14,&local_80);
  plVar9 = plStack_78;
  if ((plStack_78 != (long *)0x0) && (iVar6 = FUN_013a0a00(0xffffffff,plStack_78 + 1), iVar6 == 1))
  {
                    /* try { // try from 00c6d0ac to 00c6d0b3 has its CatchHandler @ 00c6d3a8 */
    (**(code **)(*plVar9 + 0x10))(plVar9);
    iVar6 = FUN_013a0a00(0xffffffff,(long)plVar9 + 0xc);
    if (iVar6 == 1) {
      (**(code **)(*plVar9 + 8))(plVar9);
    }
  }
  sigemptyset((sigset_t *)&local_80);
  sigaddset((sigset_t *)&local_80,0xd);
  sigprocmask(0,(sigset_t *)&local_80,(sigset_t *)0x0);
  pCVar7 = operator_new(0x248);
  local_88 = &local_b0;
  local_a0 = 0;
  uStack_98 = 0;
  local_91 = 0;
  uStack_90 = 0;
  local_b0 = &PTR_LAB_013e1c38;
                    /* try { // try from 00c6d12c to 00c6d137 has its CatchHandler @ 00c6d418 */
  plStack_a8 = param_1;
  Rtp::Bridge::Controller::Controller(pCVar7,param_1[0x26],param_1 + 0x6b,&local_b0);
  pCVar8 = (Controller *)param_1[0xd6];
  param_1[0xd6] = (long)pCVar7;
  if ((pCVar8 != pCVar7) && (pCVar8 != (Controller *)0x0)) {
    (**(code **)(*(long *)pCVar8 + 8))();
  }
  if (local_88 != (undefined ***)0x0) {
                    /* try { // try from 00c6d168 to 00c6d16f has its CatchHandler @ 00c6d3b4 */
    (*(code *)(*local_88)[3])(local_88,&local_b0);
    local_88 = (undefined ***)0x0;
  }
  plVar9 = operator_new(0x50);
                    /* try { // try from 00c6d180 to 00c6d183 has its CatchHandler @ 00c6d410 */
  FUN_00c6dd28();
  FUN_00c7cf04(plVar9);
  plVar10 = (long *)param_1[0xea];
  param_1[0xea] = (long)plVar9;
  if ((plVar10 != plVar9) && (plVar10 != (long *)0x0)) {
    (**(code **)(*plVar10 + 8))();
  }
  FUN_00c6d6ec(param_1);
  FUN_00af823c();
  FUN_00c6d7b8(&local_d0);
  local_c0 = (undefined1 *)((long)&uStack_b8 + 4);
  local_80 = (byte *)&DAT_002bc31a;
  if (local_d0 != (byte *)0x0) {
    local_80 = local_d0;
  }
  uStack_b8 = 0;
  plStack_78 = (long *)CONCAT44(plStack_78._4_4_,local_c8);
                    /* try { // try from 00c6d1ec to 00c6d1f7 has its CatchHandler @ 00c6d3fc */
  FUN_0121d03c(&local_c0,&local_80);
  FUN_0121c4d4(&local_d0);
  local_e0 = 0;
  uStack_dc = 0;
  local_100 = &PTR_LAB_013e1c78;
  local_d8 = &local_100;
  local_f0 = FUN_00c6ba2c;
  uStack_e8 = 0;
                    /* try { // try from 00c6d22c to 00c6d237 has its CatchHandler @ 00c6d3ec */
  plStack_f8 = param_1;
  FUN_009096a8(param_1 + 0x6b,param_1 + 0x140,&local_100);
  if (local_d8 != (undefined ***)0x0) {
                    /* try { // try from 00c6d248 to 00c6d24f has its CatchHandler @ 00c6d3b0 */
    (*(code *)(*local_d8)[3])(local_d8,&local_100);
    local_d8 = (undefined ***)0x0;
  }
                    /* try { // try from 00c6d254 to 00c6d273 has its CatchHandler @ 00c6d4a8 */
  FUN_00c6ba2c(param_1);
  FUN_00c6d898(param_1);
  FUN_00c6d9ec(param_1);
  FUN_00b79acc(param_1 + 0x28);
  lVar14 = param_1[0xfc];
  pppuVar11 = *(undefined ****)(lVar14 + 0x350);
  local_110 = 0;
  uStack_10c = 0;
  local_130 = &PTR_LAB_013e1cb8;
  plStack_128 = param_1;
  local_120 = &LAB_00c6c4e0;
  uStack_118 = 0;
  local_108 = &local_130;
  if (pppuVar11 != &local_130) {
    if (pppuVar11 != (undefined ***)0x0) {
                    /* try { // try from 00c6d2bc to 00c6d2e7 has its CatchHandler @ 00c6d3bc */
      (*(code *)(*pppuVar11)[3])(pppuVar11,lVar14 + 0x328);
      *(undefined8 *)(lVar14 + 0x350) = 0;
      if (local_108 == (undefined ***)0x0) goto LAB_00c6d30c;
    }
    uVar12 = (*(code *)(*local_108)[1])(local_108,lVar14 + 0x328);
    *(undefined8 *)(lVar14 + 0x350) = uVar12;
    pppuVar11 = local_108;
  }
  if (pppuVar11 != (undefined ***)0x0) {
                    /* try { // try from 00c6d300 to 00c6d307 has its CatchHandler @ 00c6d3ac */
    (*(code *)(*pppuVar11)[3])(pppuVar11,&local_130);
    local_108 = (undefined ***)0x0;
  }
LAB_00c6d30c:
  FUN_0109b820(&local_80);
  plVar9 = plStack_78;
  pbVar17 = local_80;
                    /* try { // try from 00c6d31c to 00c6d323 has its CatchHandler @ 00c6d4a8 */
  pbVar13 = operator_new(0x20);
  *(undefined ***)pbVar13 = &PTR_LAB_013b4b08;
  FUN_0109b820(pbVar13 + 8);
  *(long **)(pbVar13 + 0x10) = plVar9;
  *(byte **)(pbVar13 + 8) = pbVar17;
  *(undefined ***)pbVar13 = &PTR_LAB_013e1cf8;
                    /* try { // try from 00c6d354 to 00c6d36b has its CatchHandler @ 00c6d3cc */
  local_d0 = pbVar13;
  FUN_0130ac14(&local_d0,0,0,0,0);
  if (local_d0 != (byte *)0x0) {
    (**(code **)(*(long *)local_d0 + 8))();
  }
  FUN_0121c4d4(&local_c0);
  return;
}

