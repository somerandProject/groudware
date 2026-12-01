// rea decompile_all
// name: FUN_00d43dc4
// address: 0xd43dc4
// body: available
// range: 0xd43dc4-0xd44293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d43dc4(long param_1,undefined8 param_2)

{
  long lVar1;
  bool bVar2;
  undefined8 uVar3;
  ulong uVar4;
  uint uVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  long local_f8;
  long local_f0 [6];
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  long local_38;
  
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(local_f0,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x269c0000002a,param_1 + 0x10,0
               ,uVar3);
  lVar7 = local_f0[0];
  if (local_f0[0] != 0) {
    local_60 = (char *)0x0;
    uStack_58 = 0;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 00d43e4c to 00d43eaf has its CatchHandler @ 00d44310 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88._0_4_ = uStack_58;
    uStack_88._4_4_ = uStack_54;
    lVar7 = lVar7 + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar7,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x2f;
    local_a0 = "Rtp::Session::MediaStream::startOrUpdateNetwork";
    local_b0 = local_70;
    FUN_0117d7a0(lVar7,&local_a0,&local_b0);
    FUN_0117dc58(lVar7,&local_c0);
                    /* try { // try from 00d43eb4 to 00d43eef has its CatchHandler @ 00d4430c */
    FUN_010fbf58(&local_80,param_1 + 0x78);
    local_70 = &DAT_0029b1fb;
    uStack_58 = 0x14;
    local_60 = "ICE Check List State";
    uStack_68 = 3;
    uVar3 = FUN_008bcf9c(local_f0,&local_60,&local_70,&local_80);
                    /* try { // try from 00d43ef8 to 00d43f57 has its CatchHandler @ 00d44308 */
    uVar4 = FUN_00d48ac4(param_1 + 0x20);
    bVar2 = (uVar4 & 1) == 0;
    local_70 = &DAT_0029b1fb;
    local_90 = "Yes";
    if (bVar2) {
      local_90 = "No";
    }
    uVar6 = 2;
    if (!bVar2) {
      uVar6 = 3;
    }
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar6);
    uStack_58 = 0x19;
    local_60 = "All Comps Have Valid Pair";
    uStack_68 = 3;
    FUN_008e22fc(uVar3,&local_60,&local_70,&local_90);
  }
  FUN_0109275c(local_f0);
  if ((*(int *)(param_1 + 0x78) != 0) || (uVar4 = FUN_00d48ac4(param_1 + 0x20), (uVar4 & 1) == 0)) {
    FUN_00d5072c(param_1,param_2,param_1 + 0xb0,param_1 + 0xb8);
    return;
  }
  uVar5 = *(uint *)(param_1 + 0x98);
  uVar4 = (ulong)uVar5;
  lVar7 = *(long *)(param_1 + 0x90);
  if (uVar5 == 0) {
    uVar8 = 0;
LAB_00d43ff0:
    local_38 = 0;
    if ((int)uVar8 < (int)uVar5) {
      lVar10 = *(long *)(lVar7 + (long)(int)uVar8 * 8);
      if (lVar10 != 0) {
                    /* try { // try from 00d44004 to 00d4400b has its CatchHandler @ 00d44298 */
        FUN_010fbeac(lVar10);
        uVar4 = (ulong)*(uint *)(param_1 + 0x98);
        lVar7 = *(long *)(param_1 + 0x90);
      }
      uVar5 = (uint)uVar4;
      goto joined_r0x00d44018;
    }
  }
  else {
    uVar8 = 0;
    do {
      puVar9 = *(undefined8 **)(lVar7 + uVar8 * 8);
      if (*(int *)*puVar9 == 1 && *(int *)puVar9[1] == 1) goto LAB_00d43ff0;
      uVar8 = uVar8 + 1;
    } while (uVar4 != uVar8);
  }
  lVar10 = 0;
joined_r0x00d44018:
  local_38 = lVar10;
  if (uVar5 == 0) {
    uVar8 = 0;
LAB_00d44020:
    local_f8 = 0;
    if ((int)uVar8 < (int)uVar4) {
      lVar7 = *(long *)(lVar7 + (long)(int)uVar8 * 8);
      if (lVar7 != 0) {
                    /* try { // try from 00d44038 to 00d4403f has its CatchHandler @ 00d44294 */
        FUN_010fbeac(lVar7);
      }
      local_f8 = lVar7;
    }
  }
  else {
    uVar8 = 0;
    do {
      puVar9 = *(undefined8 **)(lVar7 + uVar8 * 8);
      if (*(int *)*puVar9 == 2 && *(int *)puVar9[1] == 2) goto LAB_00d44020;
      uVar8 = uVar8 + 1;
    } while (uVar4 != uVar8);
    local_f8 = 0;
  }
                    /* try { // try from 00d44088 to 00d440b3 has its CatchHandler @ 00d442dc */
  lVar7 = local_f8;
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(local_f0,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x26bb0000002a,param_1 + 0x10,0
               ,uVar3);
  if (local_f0[0] != 0) {
    local_60 = (char *)0x0;
    uStack_58 = 0;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 00d440e8 to 00d4414b has its CatchHandler @ 00d442e4 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    lVar1 = local_f0[0] + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x2f;
    local_a0 = "Rtp::Session::MediaStream::startOrUpdateNetwork";
    local_b0 = local_70;
    FUN_0117d7a0(lVar1,&local_a0,&local_b0);
    FUN_0117dc58(lVar1,&local_c0);
                    /* try { // try from 00d4414c to 00d4415b has its CatchHandler @ 00d442d4 */
    FUN_010fbd84(&local_80,lVar10,0);
    local_70 = &DAT_0029b1fb;
    uStack_58 = 0xd;
    local_60 = "RTP Candidate";
    uStack_68 = 3;
                    /* try { // try from 00d4417c to 00d4418f has its CatchHandler @ 00d442c4 */
    uVar3 = FUN_008ad3f0(local_f0,&local_60,&local_70,&local_80);
    if (lVar7 == 0) {
      uVar6 = 7;
      local_90 = "nullptr";
    }
    else {
                    /* try { // try from 00d44198 to 00d441a7 has its CatchHandler @ 00d442a0 */
      FUN_010fbd84(&local_a0,lVar7,0);
      local_90 = "";
      if (local_a0 != (char *)0x0) {
        local_90 = local_a0;
      }
      uVar6 = local_98;
    }
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar6);
    local_70 = &DAT_0029b1fb;
    local_60 = "RTCP Candidate";
    uStack_58 = 0xe;
    uStack_68 = 3;
                    /* try { // try from 00d441f8 to 00d4420b has its CatchHandler @ 00d442b0 */
    uVar3 = FUN_008bcf9c(uVar3,&local_60,&local_70,&local_90);
    uStack_a8 = CONCAT44(uStack_a8._4_4_,3);
    local_70 = &DAT_0029b1fb;
    local_b0 = &DAT_00275f42;
    local_60 = "Same Foundation";
    uStack_68 = 3;
    uStack_58 = 0xf;
                    /* try { // try from 00d44238 to 00d44247 has its CatchHandler @ 00d442ac */
    FUN_008e22fc(uVar3,&local_60,&local_70,&local_b0);
    if (lVar7 != 0) {
      FUN_0121c4d4(&local_a0);
    }
    FUN_0121c4d4(&local_80);
  }
  FUN_0109275c(local_f0);
                    /* try { // try from 00d44264 to 00d44277 has its CatchHandler @ 00d442d8 */
  FUN_00d5072c(param_1,param_2,&local_38,&local_f8);
  if (lVar7 != 0) {
                    /* try { // try from 00d4427c to 00d44283 has its CatchHandler @ 00d442a8 */
    FUN_010fbebc(lVar7);
  }
  if (lVar10 != 0) {
                    /* try { // try from 00d44288 to 00d4428f has its CatchHandler @ 00d442a4 */
    FUN_010fbebc(lVar10);
  }
  return;
}

