// rea decompile_all
// name: FUN_00b5da80
// address: 0xb5da80
// body: available
// range: 0xb5da80-0xb5ddfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b5da80(long *param_1,long param_2,long *param_3,int param_4,undefined8 param_5,
                 long param_6,long param_7)

{
  int iVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  undefined4 *local_2b8;
  int local_2b0;
  char *local_2a8;
  undefined4 local_2a0;
  undefined4 *local_298;
  undefined4 local_290;
  char *local_288;
  undefined4 local_280;
  undefined6 local_278;
  undefined2 uStack_272;
  undefined4 local_270;
  undefined2 uStack_26c;
  undefined4 *local_268;
  undefined4 local_260;
  undefined4 *local_258;
  undefined4 local_250;
  undefined4 *local_248;
  undefined4 local_240;
  undefined1 *local_238;
  undefined8 uStack_230;
  undefined1 auStack_188 [160];
  undefined **local_e8;
  long *plStack_e0;
  undefined1 *local_d8;
  undefined8 uStack_d0;
  undefined ***local_c0;
  int local_b8;
  undefined4 local_b0 [2];
  uint local_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 local_80;
  char *local_78;
  undefined4 local_70;
  
  if ((param_1[0x28] == 0) || (*(int *)(param_1[0x28] + 0x46c) == 3)) {
    local_70 = 0x2f;
    local_78 = "Resetting http_client because of previous error";
    FUN_00b5d658(param_1,&local_78);
    pvVar2 = operator_new(0x608);
    local_238 = (undefined1 *)((long)&uStack_230 + 4);
    if (param_2 == 0) {
      uStack_230 = 0;
                    /* try { // try from 00b5db28 to 00b5db33 has its CatchHandler @ 00b5ddfc */
      FUN_009b4bc4(pvVar2,param_1[0x27],&local_238);
    }
    else {
      uStack_230 = 0;
                    /* try { // try from 00b5db10 to 00b5db1f has its CatchHandler @ 00b5de00 */
      FUN_009b4b14(pvVar2,param_1[0x27],param_2,&local_238);
    }
    pvVar5 = (void *)param_1[0x28];
    param_1[0x28] = (long)pvVar2;
    if ((pvVar5 != pvVar2) && (pvVar5 != (void *)0x0)) {
      FUN_010ebbbc(pvVar5);
      operator_delete(pvVar5);
    }
    FUN_0121c4d4(&local_238);
  }
  FUN_009b3da8(&local_238);
                    /* try { // try from 00b5db70 to 00b5db73 has its CatchHandler @ 00b5de2c */
  FUN_009b3f14(local_b0);
  local_80 = 0;
  local_b0[0] = 5;
  if (local_c0 != (undefined ***)0x0) {
                    /* try { // try from 00b5db94 to 00b5dbd7 has its CatchHandler @ 00b5de40 */
    (**(code **)((long)*local_c0 + 0x18))(local_c0,&local_e8);
  }
  local_e8 = &PTR_LAB_013daa98;
  local_d8 = &LAB_00b5de78;
  uStack_d0 = 0;
  plStack_e0 = param_1;
  local_c0 = &local_e8;
  (**(code **)(*param_1 + 0x30))(param_1,auStack_188,param_5);
  if ((int)param_3[1] != 0) {
    lVar4 = *param_3;
    lVar6 = (long)(int)param_3[1] << 4;
    do {
      iVar1 = FUN_0121de88(lVar4,0x3a,0);
      if (iVar1 != 0x7fffffff) {
                    /* try { // try from 00b5dc30 to 00b5dc43 has its CatchHandler @ 00b5de64 */
        FUN_0121c350(&local_258,lVar4,0,iVar1);
        local_248 = &DAT_002bc31a;
        if (local_258 != (undefined4 *)0x0) {
          local_248 = local_258;
        }
        local_240 = local_250;
                    /* try { // try from 00b5dc60 to 00b5dc6f has its CatchHandler @ 00b5de54 */
        FUN_0121c350(&local_278,lVar4,iVar1 + 1,0x7fffffff);
        local_268 = &DAT_002bc31a;
        if ((undefined4 *)CONCAT26(uStack_272,local_278) != (undefined4 *)0x0) {
          local_268 = (undefined4 *)CONCAT26(uStack_272,local_278);
        }
        local_260 = local_270;
                    /* try { // try from 00b5dc88 to 00b5dc97 has its CatchHandler @ 00b5de44 */
        FUN_009b3934(auStack_188,&local_248,&local_268);
        FUN_0121c4d4(&local_278);
        FUN_0121c4d4(&local_258);
      }
      lVar4 = lVar4 + 0x10;
      lVar6 = lVar6 + -0x10;
    } while (lVar6 != 0);
  }
  if ((*(int *)(param_6 + 8) != 0) && (*(int *)(param_7 + 8) != 0)) {
                    /* try { // try from 00b5dcb4 to 00b5dcd7 has its CatchHandler @ 00b5de40 */
    FUN_0121cbc8(auStack_a0,param_6,0,0x7fffffff);
    FUN_0121cbc8(auStack_90,param_7,0,0x7fffffff);
    local_a8 = local_a8 | 6;
  }
  if ((int)param_1[0x19] != 0) {
    local_270 = 0;
    uStack_26c = 0;
    local_278 = 0;
    uStack_272 = 0;
                    /* try { // try from 00b5dcf4 to 00b5dcfb has its CatchHandler @ 00b5de28 */
    FUN_01236f68(&local_278);
    local_280 = 0x11;
    local_288 = "If-Modified-Since";
                    /* try { // try from 00b5dd10 to 00b5dd1b has its CatchHandler @ 00b5de24 */
    FUN_01220c3c(&local_258,&local_278);
    local_298 = &DAT_002bc31a;
    if (local_258 != (undefined4 *)0x0) {
      local_298 = local_258;
    }
    local_290 = local_250;
                    /* try { // try from 00b5dd34 to 00b5dd43 has its CatchHandler @ 00b5de20 */
    FUN_009b3934(auStack_188,&local_288,&local_298);
    FUN_0121c4d4(&local_258);
  }
  if ((int)param_1[0x1b] != 0) {
    local_2b8 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0x1a] != (undefined4 *)0x0) {
      local_2b8 = (undefined4 *)param_1[0x1a];
    }
    local_2a8 = "If-None-Match";
    local_2a0 = 0xd;
                    /* try { // try from 00b5dd7c to 00b5dd8b has its CatchHandler @ 00b5de1c */
    local_2b0 = (int)param_1[0x1b];
    FUN_009b3934(auStack_188,&local_2a8,&local_2b8);
  }
  if (param_4 != 0) {
    local_b8 = param_4 * 1000;
  }
  puVar3 = (undefined8 *)param_1[0x3a];
  if (puVar3 != (undefined8 *)0x0) {
                    /* try { // try from 00b5ddac to 00b5ddc3 has its CatchHandler @ 00b5de40 */
    (**(code **)*puVar3)(puVar3,&local_238);
  }
  FUN_010ebf80(param_1[0x28],&local_238);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(auStack_a0);
  FUN_009b3aa8(&local_238);
  return;
}

