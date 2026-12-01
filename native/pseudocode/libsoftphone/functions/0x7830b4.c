// rea decompile_all
// name: FUN_007830b4
// address: 0x7830b4
// body: available
// range: 0x7830b4-0x78351b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_007830b4(undefined8 param_1,undefined8 param_2,long *param_3,long *param_4)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  int iVar7;
  undefined **local_270;
  long local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined7 uStack_248;
  undefined1 local_241;
  undefined7 uStack_240;
  long *local_238;
  void *local_230;
  undefined8 local_228;
  void *local_220;
  undefined **local_218;
  undefined **local_210;
  undefined8 uStack_208;
  undefined **local_200;
  long lStack_1f8;
  undefined8 *local_170;
  undefined1 auStack_160 [16];
  undefined **local_150;
  undefined **local_148;
  undefined8 local_140;
  undefined **local_138;
  long local_130 [2];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  void *local_90;
  undefined8 local_88;
  void *local_80;
  undefined1 auStack_78 [24];
  
  pvVar3 = (void *)FUN_012a18cc(param_2);
  if (pvVar3 != (void *)0x0) {
    *(int *)((long)pvVar3 + 0x68) = *(int *)((long)pvVar3 + 0x68) + 1;
  }
  local_90 = (void *)0x0;
  local_88 = 0;
  local_80 = pvVar3;
                    /* try { // try from 00783104 to 0078310b has its CatchHandler @ 007835a8 */
  lVar4 = FUN_012e19c8(1);
  plVar5 = *(long **)(lVar4 + 8);
  local_210 = *(undefined ***)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  if (local_210 == (undefined **)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined8 *)((long)local_210 + 8);
    *(int *)((long)local_210 + 4) = *(int *)((long)local_210 + 4) + 1;
  }
  local_218 = &PTR_FUN_013aa8a8;
                    /* try { // try from 00783158 to 0078315b has its CatchHandler @ 00783598 */
  iVar1 = (**(code **)(*plVar5 + 0x558))(plVar5,uVar6);
  FUN_0126cb58(&local_218);
  if (iVar1 != 0) {
    iVar7 = 0;
    do {
                    /* try { // try from 0078324c to 0078325b has its CatchHandler @ 007835e8 */
      FUN_00789980(auStack_78,param_3,iVar7);
                    /* try { // try from 0078325c to 00783267 has its CatchHandler @ 007835d8 */
      FUN_006e67bc(&local_218,auStack_78);
      FUN_0126cb58(auStack_78);
                    /* try { // try from 00783270 to 0078327b has its CatchHandler @ 007835bc */
      FUN_006e79ec(&local_150,&local_218);
      if ((int)local_88 == local_88._4_4_) {
                    /* try { // try from 007831b8 to 007831c7 has its CatchHandler @ 007835ac */
        FUN_007309b0(&local_90,(long)(int)local_88,0,&local_150);
      }
      else {
                    /* try { // try from 00783298 to 0078329f has its CatchHandler @ 007835ac */
        FUN_00730838((void *)((long)local_90 + (long)(int)local_88 * 0xc0),&local_150);
        local_88 = CONCAT44(local_88._4_4_,(int)local_88 + 1);
      }
      FUN_006b7208(auStack_a0);
      FUN_0121c4d4(auStack_b0);
      FUN_0121c4d4(auStack_c0);
      FUN_0121c4d4(auStack_d0);
      FUN_0121c4d4(auStack_e0);
      FUN_0121c4d4(auStack_f0);
      FUN_0121c4d4(auStack_100);
      FUN_0121c4d4(auStack_110);
      FUN_0121c4d4(auStack_120);
      FUN_0121c4d4(local_130);
      FUN_0121c4d4(&local_140);
      FUN_0121c4d4(&local_150);
      local_170 = &DAT_013a97e0;
      FUN_0126cb58(auStack_160);
      iVar7 = iVar7 + 1;
    } while (iVar1 != iVar7);
  }
                    /* try { // try from 007832b0 to 007832b7 has its CatchHandler @ 00783594 */
  plVar5 = (long *)FUN_00782724(param_1);
  if (pvVar3 != (void *)0x0) {
    *(int *)((long)pvVar3 + 0x68) = *(int *)((long)pvVar3 + 0x68) + 1;
  }
                    /* try { // try from 007832d4 to 007832df has its CatchHandler @ 00783584 */
  local_220 = pvVar3;
  FUN_00788b8c(&local_230,&local_90);
  uStack_208 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  local_268 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  if (local_268 != 0) {
    *(int *)(local_268 + 4) = *(int *)(local_268 + 4) + 1;
  }
  local_238 = (long *)0x0;
  local_270 = &PTR_FUN_013a97c0;
  uStack_258 = 0;
  local_260 = 0;
  uStack_248 = 0;
  uStack_250 = 0;
  local_241 = 0;
  uStack_240 = 0;
  if (local_268 != 0) {
    *(int *)(local_268 + 4) = *(int *)(local_268 + 4) + 2;
  }
  local_138 = &PTR_FUN_013a97c0;
  local_148 = &PTR_LAB_013bb4b8;
  local_150 = &PTR_LAB_013bb490;
  local_200 = &PTR_FUN_013a97c0;
  local_218 = &PTR_LAB_013bb490;
  local_210 = &PTR_LAB_013bb4b8;
                    /* try { // try from 00783378 to 00783383 has its CatchHandler @ 00783538 */
  lStack_1f8 = local_268;
  local_140 = uStack_208;
  local_130[0] = local_268;
  local_238 = (long *)FUN_00789a9c(&local_218);
  local_210 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_200);
  local_148 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_138);
                    /* try { // try from 007833b8 to 007833cb has its CatchHandler @ 00783528 */
  uVar2 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_220,&local_230,&local_260);
  if (local_238 != (long *)0x0) {
                    /* try { // try from 007833e0 to 007833e7 has its CatchHandler @ 00783524 */
    (**(code **)(*local_238 + 0x18))(local_238,&local_260);
    local_238 = (long *)0x0;
  }
  FUN_0126cb58(&local_270);
  FUN_006d0078(&local_230,local_228 & 0xffffffff);
  if (local_228._4_4_ != 0) {
    memset(local_230,0,(long)local_228._4_4_ * 0xc0);
  }
  if (local_230 != (void *)0x0) {
    operator_delete__(local_230);
  }
  pvVar3 = local_220;
  local_230 = (void *)0xffffffffffffffff;
  local_228 = 0x3fffffff7fffffff;
  if (local_220 != (void *)0x0) {
    if (*(int *)((long)local_220 + 100) == 2) {
                    /* try { // try from 00783460 to 00783467 has its CatchHandler @ 00783520 */
      FUN_0096bf10(local_220);
    }
    iVar1 = *(int *)((long)pvVar3 + 0x68);
    iVar7 = iVar1 + -1;
    *(int *)((long)pvVar3 + 0x68) = iVar7;
    if (iVar7 == 0 || iVar1 < 1) {
      FUN_0096cc04(pvVar3);
      operator_delete(pvVar3);
    }
  }
  FUN_006d0078(&local_90,local_88 & 0xffffffff);
  if (local_88._4_4_ != 0) {
    memset(local_90,0,(long)local_88._4_4_ * 0xc0);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  pvVar3 = local_80;
  if (local_80 != (void *)0x0) {
    if (*(int *)((long)local_80 + 100) == 2) {
                    /* try { // try from 007834d0 to 007834d7 has its CatchHandler @ 0078351c */
      FUN_0096bf10(local_80);
    }
    iVar1 = *(int *)((long)pvVar3 + 0x68);
    iVar7 = iVar1 + -1;
    *(int *)((long)pvVar3 + 0x68) = iVar7;
    if (iVar7 == 0 || iVar1 < 1) {
      FUN_0096cc04(pvVar3);
      operator_delete(pvVar3);
    }
  }
  return uVar2;
}

