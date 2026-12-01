// rea decompile_all
// name: FUN_00796d48
// address: 0x796d48
// body: available
// range: 0x796d48-0x79717b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x797164 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x797178 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00796d48(undefined8 param_1,long param_2,long *param_3,long *param_4)

{
  long lVar1;
  undefined4 **ppuVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  code *pcVar8;
  long *local_218;
  undefined **local_210;
  undefined **local_208;
  undefined8 local_200;
  undefined **local_1f8;
  long local_1f0;
  undefined1 *local_1e8;
  undefined8 uStack_1e0;
  undefined **local_1d8 [5];
  undefined **local_1b0;
  undefined8 uStack_1a8;
  undefined **local_1a0;
  long local_198;
  long *local_190;
  undefined **local_188;
  undefined **local_180;
  undefined8 local_178;
  undefined **local_170;
  long local_168;
  undefined1 *local_160;
  undefined8 uStack_158;
  undefined4 *local_150;
  undefined4 local_148 [4];
  undefined4 *local_138;
  undefined4 local_130;
  undefined **local_128;
  undefined **local_120;
  undefined8 local_118;
  undefined **local_110;
  long local_108;
  undefined1 *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined7 uStack_d8;
  undefined1 local_d1;
  undefined7 uStack_d0;
  long *local_c8;
  undefined4 *local_c0;
  undefined4 local_b8 [3];
  char local_a9;
  undefined **local_a8;
  undefined **local_a0;
  undefined8 local_98;
  undefined **local_90;
  long local_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  
  uVar7 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  lVar6 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  if (lVar6 != 0) {
    *(int *)(lVar6 + 4) = *(int *)(lVar6 + 4) + 1;
  }
  local_188 = &PTR_LAB_013abe08;
  local_180 = &PTR_LAB_013abe30;
  local_170 = &PTR_FUN_013a97c0;
  local_160 = &LAB_00671dbc;
  uStack_158 = 0;
  uStack_1a8 = *(undefined8 *)((long)param_3 + *(long *)(*param_3 + -0x18) + 8);
  local_198 = *(long *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  local_1b0 = (undefined **)&DAT_013a97e0;
  if (local_198 != 0) {
    *(int *)(local_198 + 4) = *(int *)(local_198 + 4) + 1;
  }
  local_1a0 = &PTR_FUN_013a97c0;
                    /* try { // try from 00796e00 to 00796e17 has its CatchHandler @ 0079725c */
  local_178 = uVar7;
  local_168 = lVar6;
  FUN_012a0f98(local_1d8,&PTR_PTR_013bc170,param_3);
  local_1d8[0] = &PTR_LAB_013bc130;
  local_1b0 = &PTR_LAB_013bc158;
  if (lVar6 != 0) {
    *(int *)(lVar6 + 4) = *(int *)(lVar6 + 4) + 1;
  }
  local_1f8 = &PTR_FUN_013a97c0;
  local_1e8 = &LAB_00671dbc;
  uStack_1e0 = 0;
  local_210 = &PTR_LAB_013abe08;
  local_208 = &PTR_LAB_013abe30;
  local_200 = uVar7;
  local_1f0 = lVar6;
  if (*(char *)(param_2 + 0x17) == '\0') {
    lVar1 = FUN_00c52b58();
    if (*(char *)(param_2 + 0x17) != '\0') {
                    /* try { // try from 00797154 to 00797167 has its CatchHandler @ 00797268 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0xa30000002e);
    }
    plVar5 = *(long **)(lVar1 + 0x70);
    puVar3 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
    puVar4 = (undefined4 *)*puVar3;
    local_148[0] = *(undefined4 *)(puVar3 + 1);
    pcVar8 = *(code **)(*plVar5 + 0x118);
    local_150 = &DAT_002bc31a;
    if (puVar4 != (undefined4 *)0x0) {
      local_150 = puVar4;
    }
    FUN_0129ee5c(&local_c0,local_1d8);
    if (lVar6 != 0) {
      *(int *)(lVar6 + 4) = *(int *)(lVar6 + 4) + 1;
    }
    local_110 = &PTR_FUN_013a97c0;
    local_100 = &LAB_00671dbc;
    uStack_f8 = 0;
    local_128 = &PTR_LAB_013abe08;
    local_120 = &PTR_LAB_013abe30;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    local_d1 = 0;
    uStack_d0 = 0;
    local_c8 = (long *)0x0;
    if (lVar6 != 0) {
      *(int *)(lVar6 + 4) = *(int *)(lVar6 + 4) + 1;
    }
    local_a8 = &PTR_LAB_013abe08;
    local_a0 = &PTR_LAB_013abe30;
    local_90 = &PTR_FUN_013a97c0;
    local_80 = &LAB_00671dbc;
    uStack_78 = 0;
                    /* try { // try from 00796f30 to 00796f3f has its CatchHandler @ 007971d8 */
    local_118 = uVar7;
    local_108 = lVar6;
    local_98 = uVar7;
    local_88 = lVar6;
    FUN_007a2c74(&local_f0,&local_a8);
    local_a0 = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&local_90);
                    /* try { // try from 00796f4c to 00796f63 has its CatchHandler @ 007971c8 */
    (*pcVar8)(&local_190,plVar5,&local_150,&local_c0,&local_f0);
    if (local_c8 != (long *)0x0) {
                    /* try { // try from 00796f74 to 00796f7b has its CatchHandler @ 007971c0 */
      (**(code **)(*local_c8 + 0x18))(local_c8,&local_f0);
      local_c8 = (long *)0x0;
    }
    local_120 = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&local_110);
    ppuVar2 = (undefined4 **)local_b8;
  }
  else {
                    /* try { // try from 00796e60 to 00796ed3 has its CatchHandler @ 00797268 */
    lVar1 = FUN_00c52b58();
    (**(code **)(**(long **)(lVar1 + 0x70) + 0x128))(&local_c0);
    if (local_a9 != '\0') {
      local_190 = (long *)0x0;
      goto LAB_007970b4;
    }
                    /* try { // try from 00796fa0 to 00796fa3 has its CatchHandler @ 00797208 */
    lVar1 = FUN_00c52b58();
    if (local_a9 != '\0') {
                    /* try { // try from 00797168 to 0079717b has its CatchHandler @ 00797208 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
    }
    plVar5 = *(long **)(lVar1 + 0x70);
    local_138 = &DAT_002bc31a;
    if (local_c0 != (undefined4 *)0x0) {
      local_138 = local_c0;
    }
    pcVar8 = *(code **)(*plVar5 + 0x118);
    local_130 = local_b8[0];
                    /* try { // try from 00796fd8 to 00796fe3 has its CatchHandler @ 007971c4 */
    FUN_0129ee5c(&local_150,local_1d8);
    if (lVar6 != 0) {
      *(int *)(lVar6 + 4) = *(int *)(lVar6 + 4) + 1;
    }
    local_110 = &PTR_FUN_013a97c0;
    local_100 = &LAB_00671dbc;
    uStack_f8 = 0;
    local_128 = &PTR_LAB_013abe08;
    local_120 = &PTR_LAB_013abe30;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    local_d1 = 0;
    uStack_d0 = 0;
    local_c8 = (long *)0x0;
    if (lVar6 != 0) {
      *(int *)(lVar6 + 4) = *(int *)(lVar6 + 4) + 1;
    }
    local_a8 = &PTR_LAB_013abe08;
    local_a0 = &PTR_LAB_013abe30;
    local_90 = &PTR_FUN_013a97c0;
    local_80 = &LAB_00671dbc;
    uStack_78 = 0;
                    /* try { // try from 00797040 to 0079704f has its CatchHandler @ 00797190 */
    local_118 = uVar7;
    local_108 = lVar6;
    local_98 = uVar7;
    local_88 = lVar6;
    FUN_007a2c74(&local_f0,&local_a8);
    local_a0 = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&local_90);
                    /* try { // try from 0079705c to 00797073 has its CatchHandler @ 00797180 */
    (*pcVar8)(&local_190,plVar5,&local_138,&local_150,&local_f0);
    if (local_c8 != (long *)0x0) {
                    /* try { // try from 00797084 to 0079708b has its CatchHandler @ 0079717c */
      (**(code **)(*local_c8 + 0x18))(local_c8,&local_f0);
      local_c8 = (long *)0x0;
    }
    local_120 = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&local_110);
    FUN_0121c4d4(local_148);
    if (local_a9 != '\0') goto LAB_007970b4;
    ppuVar2 = &local_c0;
  }
  FUN_0121c4d4(ppuVar2);
LAB_007970b4:
  local_208 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_1f8);
  local_1b0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_1a0);
  local_218 = local_190;
  local_190 = (long *)0x0;
                    /* try { // try from 007970e0 to 007970eb has its CatchHandler @ 00797220 */
  FUN_0127ec0c(param_1,&local_218);
  if (local_218 != (long *)0x0) {
    (**(code **)(*local_218 + 8))();
  }
  local_218 = (long *)0xffffffffffffffff;
  if (local_190 != (long *)0x0) {
    (**(code **)(*local_190 + 8))();
  }
  local_180 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_170);
  return;
}

