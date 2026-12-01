// rea decompile_all
// name: FUN_0094474c
// address: 0x94474c
// body: available
// range: 0x94474c-0x945677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0094474c(undefined8 param_1,long param_2,long param_3)

{
  long *plVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  int iVar5;
  undefined4 uVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  short *psVar10;
  int *piVar11;
  int *piVar12;
  long *plVar13;
  long lVar14;
  char *local_230;
  undefined4 local_228;
  char *local_220;
  undefined4 local_218;
  char *local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined1 *local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined1 *local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined1 *puStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  long local_140;
  undefined8 local_138;
  undefined1 *local_130;
  undefined4 local_128;
  undefined1 local_124 [4];
  undefined8 local_120;
  undefined1 *puStack_118;
  undefined4 local_110;
  undefined1 local_10c [4];
  undefined1 *local_108;
  undefined4 local_100;
  undefined1 local_fc [4];
  undefined1 *local_f8;
  undefined4 local_f0;
  undefined1 local_ec [4];
  undefined1 *local_e8;
  undefined4 local_e0;
  undefined1 local_dc [4];
  undefined1 *local_d8;
  undefined4 local_d0;
  undefined1 local_cc [4];
  undefined1 *local_c8;
  undefined4 local_c0;
  undefined1 local_bc [4];
  undefined1 *local_b8;
  undefined4 local_b0;
  undefined1 local_ac [4];
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined1 local_9c [4];
  undefined1 *local_98;
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined1 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined1 *local_78;
  undefined4 local_70;
  undefined1 local_6c [12];
  
  local_130 = local_124;
  local_128 = 0;
  local_124[0] = 0;
  puStack_118 = local_10c;
  local_110 = 0;
  local_10c[0] = 0;
  local_120 = 0;
  local_108 = local_fc;
  local_100 = 0;
  local_fc[0] = 0;
  local_f8 = local_ec;
  local_f0 = 0;
  local_ec[0] = 0;
  local_e8 = local_dc;
  local_e0 = 0;
  local_dc[0] = 0;
  local_d8 = local_cc;
  local_d0 = 0;
  local_cc[0] = 0;
  local_c8 = local_bc;
  local_c0 = 0;
  local_bc[0] = 0;
  local_b8 = local_ac;
  local_b0 = 0;
  local_ac[0] = 0;
  local_a8 = local_9c;
  local_a0 = 0;
  local_9c[0] = 0;
  local_98 = local_8c;
  local_90 = 0;
  local_8c[0] = 0;
  local_88 = local_7c;
  local_80 = 0;
  local_7c[0] = 0;
  local_78 = local_6c;
  local_70 = 0;
  local_6c[0] = 0;
  local_140 = 0;
  local_138 = 0;
  if (((*(char *)(param_2 + 0x50) != '\0') && (*(int *)(param_2 + 0x70) != 0)) &&
     ((psVar10 = *(short **)(param_2 + 0x68), (char)*psVar10 == '2' ||
      ((*(int *)(param_2 + 0x70) == 3 && (*psVar10 == 0x3033 && (char)psVar10[1] == '4')))))) {
                    /* try { // try from 00944860 to 00944867 has its CatchHandler @ 009456e8 */
    plVar7 = (long *)FUN_00b63c1c(param_2);
    local_210 = "chimeMeetingId";
    uStack_208._0_4_ = 0xe;
                    /* try { // try from 00944880 to 009448cf has its CatchHandler @ 0094574c */
    iVar5 = FUN_0070c664(plVar7,&local_210);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar7[1]) {
      piVar12 = (int *)(*plVar7 + (long)iVar5 * 0x28 + 0x10);
    }
    piVar11 = piVar12 + 2;
    if (*piVar12 != 1) {
      piVar11 = (int *)&DAT_0148bc10;
    }
    FUN_0121cbc8(&local_130,piVar11,0,0x7fffffff);
    uStack_208._0_4_ = 9;
    local_210 = "_identity";
                    /* try { // try from 009448e4 to 009448ef has its CatchHandler @ 009456e0 */
    iVar5 = FUN_0070c664(plVar7,&local_210);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar7[1]) {
      piVar12 = (int *)(*plVar7 + (long)iVar5 * 0x28 + 0x10);
    }
    plVar1 = (long *)(piVar12 + 2);
    if (*piVar12 != 3) {
      plVar1 = &DAT_0148bc00;
    }
    local_218 = 2;
    local_220 = "id";
                    /* try { // try from 00944934 to 0094493f has its CatchHandler @ 009456d8 */
    iVar5 = FUN_0070c664(plVar1,&local_220);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar1[1]) {
      piVar12 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
    }
    local_210 = "mediaRegion";
    local_120 = *(undefined8 *)(piVar12 + 2);
    if (*piVar12 != 5) {
      local_120 = 0;
    }
    uStack_208._0_4_ = 0xb;
                    /* try { // try from 00944980 to 009449c7 has its CatchHandler @ 00945744 */
    iVar5 = FUN_0070c664(plVar7,&local_210);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar7[1]) {
      piVar12 = (int *)(*plVar7 + (long)iVar5 * 0x28 + 0x10);
    }
    piVar11 = piVar12 + 2;
    if (*piVar12 != 1) {
      piVar11 = (int *)&DAT_0148bc10;
    }
    FUN_0121cbc8(&puStack_118,piVar11,0,0x7fffffff);
    uStack_208._0_4_ = 6;
    local_210 = "_links";
                    /* try { // try from 009449dc to 009449e7 has its CatchHandler @ 009456d0 */
    iVar5 = FUN_0070c664(plVar7,&local_210);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar7[1]) {
      piVar12 = (int *)(*plVar7 + (long)iVar5 * 0x28 + 0x10);
    }
    plVar1 = (long *)(piVar12 + 2);
    if (*piVar12 != 3) {
      plVar1 = &DAT_0148bc00;
    }
    uStack_208._0_4_ = 0xc;
    local_210 = "audioHostUrl";
                    /* try { // try from 00944a2c to 00944a37 has its CatchHandler @ 009456c8 */
    iVar5 = FUN_0070c664(plVar1,&local_210);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar1[1]) {
      piVar12 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
    }
    local_220 = "href";
    plVar13 = (long *)(piVar12 + 2);
    if (*piVar12 != 3) {
      plVar13 = &DAT_0148bc00;
    }
    local_218 = 4;
                    /* try { // try from 00944a70 to 00944abb has its CatchHandler @ 0094573c */
    iVar5 = FUN_0070c664(plVar13,&local_220);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar13[1]) {
      piVar12 = (int *)(*plVar13 + (long)iVar5 * 0x28 + 0x10);
    }
    piVar11 = piVar12 + 2;
    if (*piVar12 != 1) {
      piVar11 = (int *)&DAT_0148bc10;
    }
    FUN_0121cbc8(&local_108,piVar11,0,0x7fffffff);
    uStack_208._0_4_ = 0x10;
    local_210 = "audioFallbackUrl";
                    /* try { // try from 00944ad0 to 00944adb has its CatchHandler @ 009456c0 */
    iVar5 = FUN_0070c664(plVar1,&local_210);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar1[1]) {
      piVar12 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
    }
    local_220 = "href";
    plVar13 = (long *)(piVar12 + 2);
    if (*piVar12 != 3) {
      plVar13 = &DAT_0148bc00;
    }
    local_218 = 4;
                    /* try { // try from 00944b18 to 00944b5b has its CatchHandler @ 00945734 */
    iVar5 = FUN_0070c664(plVar13,&local_220);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar13[1]) {
      piVar12 = (int *)(*plVar13 + (long)iVar5 * 0x28 + 0x10);
    }
    piVar11 = piVar12 + 2;
    if (*piVar12 != 1) {
      piVar11 = (int *)&DAT_0148bc10;
    }
    FUN_0121cbc8(&local_f8,piVar11,0,0x7fffffff);
    uStack_208._0_4_ = 0xd;
    local_210 = "screenDataUrl";
                    /* try { // try from 00944b70 to 00944b7b has its CatchHandler @ 009456b8 */
    iVar5 = FUN_0070c664(plVar1,&local_210);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar1[1]) {
      piVar12 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
    }
    local_220 = "href";
    plVar13 = (long *)(piVar12 + 2);
    if (*piVar12 != 3) {
      plVar13 = &DAT_0148bc00;
    }
    local_218 = 4;
                    /* try { // try from 00944bb8 to 00944bfb has its CatchHandler @ 0094572c */
    iVar5 = FUN_0070c664(plVar13,&local_220);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar13[1]) {
      piVar12 = (int *)(*plVar13 + (long)iVar5 * 0x28 + 0x10);
    }
    piVar11 = piVar12 + 2;
    if (*piVar12 != 1) {
      piVar11 = (int *)&DAT_0148bc10;
    }
    FUN_0121cbc8(&local_e8,piVar11,0,0x7fffffff);
    uStack_208._0_4_ = 0x10;
    local_210 = "screenSharingUrl";
                    /* try { // try from 00944c10 to 00944c1b has its CatchHandler @ 009456b0 */
    iVar5 = FUN_0070c664(plVar1,&local_210);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar1[1]) {
      piVar12 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
    }
    local_220 = "href";
    plVar13 = (long *)(piVar12 + 2);
    if (*piVar12 != 3) {
      plVar13 = &DAT_0148bc00;
    }
    local_218 = 4;
                    /* try { // try from 00944c58 to 00944c9b has its CatchHandler @ 00945724 */
    iVar5 = FUN_0070c664(plVar13,&local_220);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar13[1]) {
      piVar12 = (int *)(*plVar13 + (long)iVar5 * 0x28 + 0x10);
    }
    piVar11 = piVar12 + 2;
    if (*piVar12 != 1) {
      piVar11 = (int *)&DAT_0148bc10;
    }
    FUN_0121cbc8(&local_d8,piVar11,0,0x7fffffff);
    uStack_208._0_4_ = 0x10;
    local_210 = "screenViewingUrl";
                    /* try { // try from 00944cb0 to 00944cbb has its CatchHandler @ 009456a8 */
    iVar5 = FUN_0070c664(plVar1,&local_210);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar1[1]) {
      piVar12 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
    }
    local_220 = "href";
    plVar13 = (long *)(piVar12 + 2);
    if (*piVar12 != 3) {
      plVar13 = &DAT_0148bc00;
    }
    local_218 = 4;
                    /* try { // try from 00944cf8 to 00944d3b has its CatchHandler @ 0094571c */
    iVar5 = FUN_0070c664(plVar13,&local_220);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar13[1]) {
      piVar12 = (int *)(*plVar13 + (long)iVar5 * 0x28 + 0x10);
    }
    piVar11 = piVar12 + 2;
    if (*piVar12 != 1) {
      piVar11 = (int *)&DAT_0148bc10;
    }
    FUN_0121cbc8(&local_c8,piVar11,0,0x7fffffff);
    uStack_208._0_4_ = 0xc;
    local_210 = "signalingUrl";
                    /* try { // try from 00944d50 to 00944d5b has its CatchHandler @ 009456a0 */
    iVar5 = FUN_0070c664(plVar1,&local_210);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar1[1]) {
      piVar12 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
    }
    local_220 = "href";
    plVar13 = (long *)(piVar12 + 2);
    if (*piVar12 != 3) {
      plVar13 = &DAT_0148bc00;
    }
    local_218 = 4;
                    /* try { // try from 00944d98 to 00944ddb has its CatchHandler @ 00945714 */
    iVar5 = FUN_0070c664(plVar13,&local_220);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar13[1]) {
      piVar12 = (int *)(*plVar13 + (long)iVar5 * 0x28 + 0x10);
    }
    piVar11 = piVar12 + 2;
    if (*piVar12 != 1) {
      piVar11 = (int *)&DAT_0148bc10;
    }
    FUN_0121cbc8(&local_b8,piVar11,0,0x7fffffff);
    uStack_208._0_4_ = 0xe;
    local_210 = "turnControlUrl";
                    /* try { // try from 00944df0 to 00944dfb has its CatchHandler @ 00945698 */
    iVar5 = FUN_0070c664(plVar1,&local_210);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar1[1]) {
      piVar12 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
    }
    local_220 = "href";
    plVar1 = (long *)(piVar12 + 2);
    if (*piVar12 != 3) {
      plVar1 = &DAT_0148bc00;
    }
    local_218 = 4;
                    /* try { // try from 00944e38 to 00944e7b has its CatchHandler @ 0094570c */
    iVar5 = FUN_0070c664(plVar1,&local_220);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar1[1]) {
      piVar12 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
    }
    piVar11 = piVar12 + 2;
    if (*piVar12 != 1) {
      piVar11 = (int *)&DAT_0148bc10;
    }
    FUN_0121cbc8(&local_a8,piVar11,0,0x7fffffff);
    uStack_208._0_4_ = 0xf;
    local_210 = "chimeAttendeeId";
                    /* try { // try from 00944e90 to 00944edb has its CatchHandler @ 00945704 */
    iVar5 = FUN_0070c664(plVar7,&local_210);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar7[1]) {
      piVar12 = (int *)(*plVar7 + (long)iVar5 * 0x28 + 0x10);
    }
    piVar11 = piVar12 + 2;
    if (*piVar12 != 1) {
      piVar11 = (int *)&DAT_0148bc10;
    }
    FUN_0121cbc8(&local_98,piVar11,0,0x7fffffff);
    uStack_208 = (ulong)uStack_208._4_4_ << 0x20;
    local_210 = "";
                    /* try { // try from 00944ef0 to 00944ef7 has its CatchHandler @ 00945690 */
    FUN_0121cc9c(&local_88,&local_210);
    uStack_208._0_4_ = 9;
    local_210 = "joinToken";
                    /* try { // try from 00944f10 to 00944f57 has its CatchHandler @ 009456fc */
    iVar5 = FUN_0070c664(plVar7,&local_210);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar7[1]) {
      piVar12 = (int *)(*plVar7 + (long)iVar5 * 0x28 + 0x10);
    }
    piVar11 = piVar12 + 2;
    if (*piVar12 != 1) {
      piVar11 = (int *)&DAT_0148bc10;
    }
    FUN_0121cbc8(&local_78,piVar11,0,0x7fffffff);
    uStack_208 = CONCAT44(uStack_208._4_4_,9);
    local_210 = "attendees";
                    /* try { // try from 00944f6c to 00944f7b has its CatchHandler @ 00945688 */
    iVar5 = FUN_0070c664(plVar7,&local_210);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar7[1]) {
      piVar12 = (int *)(*plVar7 + (long)iVar5 * 0x28 + 0x10);
    }
    piVar11 = piVar12 + 2;
    if (*piVar12 != 2) {
      piVar11 = (int *)&DAT_0148bbd8;
    }
    if (piVar11[2] != 0) {
      piVar12 = *(int **)piVar11;
      piVar11 = piVar12 + (long)piVar11[2] * 6;
      do {
        uStack_208 = uStack_208 & 0xffffff0000000000;
        local_1f8 = local_1f8 & 0xffffff0000000000;
        uStack_1e8 = uStack_1e8 & 0xffffff0000000000;
        plVar13 = (long *)(piVar12 + 2);
        plVar1 = plVar13;
        if (*piVar12 != 3) {
          plVar1 = &DAT_0148bc00;
        }
        local_220 = "_identity";
        local_218 = 9;
                    /* try { // try from 00945088 to 00945093 has its CatchHandler @ 00945790 */
        local_210 = (char *)((long)&uStack_208 + 4);
        local_200 = (long)&local_1f8 + 4;
        local_1f0 = (long)&uStack_1e8 + 4;
        iVar5 = FUN_0070c664(plVar1,&local_220);
        piVar2 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar1[1]) {
          piVar2 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
        }
        plVar1 = (long *)(piVar2 + 2);
        if (*piVar2 != 3) {
          plVar1 = &DAT_0148bc00;
        }
        local_230 = "id";
        local_228 = 2;
                    /* try { // try from 009450d4 to 00945117 has its CatchHandler @ 0094579c */
        iVar5 = FUN_0070c664(plVar1,&local_230);
        piVar2 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar1[1]) {
          piVar2 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
        }
        piVar3 = piVar2 + 2;
        if (*piVar2 != 1) {
          piVar3 = (int *)&DAT_0148bc10;
        }
        FUN_0121cbc8(&local_210,piVar3,0,0x7fffffff);
        plVar1 = plVar13;
        if (*piVar12 != 3) {
          plVar1 = &DAT_0148bc00;
        }
        local_220 = "externalUserId";
        local_218 = 0xe;
                    /* try { // try from 00945138 to 0094517b has its CatchHandler @ 00945798 */
        iVar5 = FUN_0070c664(plVar1,&local_220);
        piVar2 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar1[1]) {
          piVar2 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
        }
        piVar3 = piVar2 + 2;
        if (*piVar2 != 1) {
          piVar3 = (int *)&DAT_0148bc10;
        }
        FUN_0121cbc8(&local_200,piVar3,0,0x7fffffff);
        if (*piVar12 != 3) {
          plVar13 = &DAT_0148bc00;
        }
        local_220 = "displayName";
        local_218 = 0xb;
                    /* try { // try from 009451a0 to 009451e3 has its CatchHandler @ 00945794 */
        iVar5 = FUN_0070c664(plVar13,&local_220);
        piVar2 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar13[1]) {
          piVar2 = (int *)(*plVar13 + (long)iVar5 * 0x28 + 0x10);
        }
        piVar3 = piVar2 + 2;
        if (*piVar2 != 1) {
          piVar3 = (int *)&DAT_0148bc10;
        }
        FUN_0121cbc8(&local_1f0,piVar3,0,0x7fffffff);
        lVar4 = local_140;
        lVar14 = (long)(int)local_138;
        if ((int)local_138 == local_138._4_4_) {
                    /* try { // try from 00944ff0 to 00945007 has its CatchHandler @ 0094578c */
          FUN_009544f0(&local_140,local_138 & 0xffffffff,0,&local_210,1);
        }
        else {
                    /* try { // try from 00945208 to 0094521b has its CatchHandler @ 0094578c */
          FUN_0121c350(local_140 + lVar14 * 0x30,&local_210,0,0x7fffffff);
                    /* try { // try from 00945228 to 0094523b has its CatchHandler @ 0094577c */
          FUN_0121c350(lVar4 + lVar14 * 0x30 + 0x10,&local_200,0,0x7fffffff);
                    /* try { // try from 00945244 to 00945253 has its CatchHandler @ 0094576c */
          FUN_0121c350(lVar4 + lVar14 * 0x30 + 0x20,&local_1f0,0,0x7fffffff);
          local_138 = CONCAT44(local_138._4_4_,(int)local_138 + 1);
        }
        FUN_0121c4d4(&local_1f0);
        FUN_0121c4d4(&local_200);
        FUN_0121c4d4(&local_210);
        piVar12 = piVar12 + 6;
      } while (piVar12 != piVar11);
    }
    local_218 = 9;
    local_220 = "_embedded";
                    /* try { // try from 00945280 to 0094528f has its CatchHandler @ 00945680 */
    iVar5 = FUN_0070c664(plVar7,&local_220);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar7[1]) {
      piVar12 = (int *)(*plVar7 + (long)iVar5 * 0x28 + 0x10);
    }
    plVar7 = (long *)(piVar12 + 2);
    if (*piVar12 != 3) {
      plVar7 = &DAT_0148bc00;
    }
    local_228 = 0xb;
    local_230 = "meetingRoom";
                    /* try { // try from 009452d0 to 0094530f has its CatchHandler @ 009456f4 */
    uVar8 = FUN_0070c664(plVar7,&local_230);
    piVar12 = &DAT_0148bbe8;
    if ((int)uVar8 != (int)plVar7[1]) {
      piVar12 = (int *)(*plVar7 + (long)(int)uVar8 * 0x28 + 0x10);
    }
    plVar7 = (long *)(piVar12 + 2);
    if (*piVar12 != 3) {
      plVar7 = &DAT_0148bc00;
    }
    FUN_00942b34(&local_210,uVar8,plVar7);
                    /* try { // try from 0094531c to 0094533b has its CatchHandler @ 0094567c */
    (**(code **)**(undefined8 **)(param_3 + 0x28))
              (*(undefined8 **)(param_3 + 0x28),param_1,&local_130,&local_210,&local_140,1,0);
    FUN_0082d708(&uStack_150);
    FUN_0082f6b8(&local_160);
    FUN_0121c4d4(&puStack_188);
    FUN_0121c4d4(&local_1c0);
    FUN_0121c4d4(&local_1d8);
    FUN_0121c4d4(&uStack_1e8);
    FUN_0121c4d4(&local_1f8);
    puVar9 = &uStack_208;
    goto LAB_009454cc;
  }
                    /* try { // try from 009453a4 to 009453af has its CatchHandler @ 00945764 */
  FUN_00942660(param_1,param_2);
  if (*(int *)(param_2 + 0x70) == 3) {
    psVar10 = (short *)&DAT_002bc31a;
    if (*(short **)(param_2 + 0x68) != (short *)0x0) {
      psVar10 = *(short **)(param_2 + 0x68);
    }
    if (*psVar10 != 0x3034 || (char)psVar10[1] != '3') goto LAB_009453f0;
    uStack_208 = (long)&local_200 + 4;
    local_1f8 = (long)&local_1f0 + 4;
    local_210 = (char *)0x0;
    uStack_1e8 = (long)&uStack_1e0 + 4;
    uStack_1e0 = 0;
    local_1d8 = (undefined1 *)((long)&local_1d0 + 4);
    local_1c0 = (undefined1 *)((long)&uStack_1b8 + 4);
    puStack_188 = (undefined1 *)((long)&uStack_180 + 4);
    local_1d0 = 0;
    uStack_178 = 0;
    local_1b0 = 0;
    local_200 = 0;
    local_1f0 = 0;
    uStack_1c8 = 0;
    uStack_1b8 = 0;
    uStack_1a8 = 0;
    uStack_1a0 = 0;
    local_190 = 0;
    local_198 = 0;
    uStack_180 = 0;
    uStack_158 = 0;
    local_160 = 0;
    uStack_148 = 0;
    uStack_150 = 0;
    uStack_168 = 0;
    local_170 = 0;
                    /* try { // try from 009455dc to 009455e3 has its CatchHandler @ 00945678 */
    plVar7 = (long *)FUN_00b63c1c(param_2);
    local_220 = "code";
    local_218 = 4;
                    /* try { // try from 009455fc to 00945673 has its CatchHandler @ 009456f0 */
    iVar5 = FUN_0070c664(plVar7,&local_220);
    piVar12 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar7[1]) {
      piVar12 = (int *)(*plVar7 + (long)iVar5 * 0x28 + 0x10);
    }
    piVar11 = piVar12 + 2;
    if (*piVar12 != 1) {
      piVar11 = (int *)&DAT_0148bc10;
    }
    uVar6 = FUN_0093903c(piVar11);
    (**(code **)**(undefined8 **)(param_3 + 0x28))
              (*(undefined8 **)(param_3 + 0x28),param_1,&local_130,&local_210,&local_140,0,uVar6);
  }
  else {
LAB_009453f0:
    uStack_208 = (long)&local_200 + 4;
    local_1f8 = (long)&local_1f0 + 4;
    local_210 = (char *)0x0;
    uStack_1e8 = (long)&uStack_1e0 + 4;
    uStack_1e0 = 0;
    local_1d0 = 0;
    local_1c0 = (undefined1 *)((long)&uStack_1b8 + 4);
    local_1d8 = (undefined1 *)((long)&local_1d0 + 4);
    uStack_178 = 0;
    puStack_188 = (undefined1 *)((long)&uStack_180 + 4);
    local_1b0 = 0;
    local_200 = 0;
    local_1f0 = 0;
    uStack_1c8 = 0;
    uStack_1b8 = 0;
    uStack_1a8 = 0;
    uStack_1a0 = 0;
    local_190 = 0;
    local_198 = 0;
    uStack_180 = 0;
    uStack_158 = 0;
    local_160 = 0;
    uStack_148 = 0;
    uStack_150 = 0;
    uStack_168 = 0;
    local_170 = 0;
                    /* try { // try from 00945474 to 0094548f has its CatchHandler @ 00945754 */
    (**(code **)**(undefined8 **)(param_3 + 0x28))
              (*(undefined8 **)(param_3 + 0x28),param_1,&local_130,&local_210,&local_140,0,0);
  }
  FUN_0082d708(&uStack_150);
  FUN_0082f6b8(&local_160);
  FUN_0121c4d4(&puStack_188);
  FUN_0121c4d4(&local_1c0);
  FUN_0121c4d4(&local_1d8);
  FUN_0121c4d4(&uStack_1e8);
  FUN_0121c4d4(&local_1f8);
  puVar9 = (undefined8 *)((ulong)&local_210 | 8);
LAB_009454cc:
  FUN_0121c4d4(puVar9);
  FUN_0085214c(&local_140);
  FUN_0121c4d4(&local_78);
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_98);
  FUN_0121c4d4(&local_a8);
  FUN_0121c4d4(&local_b8);
  FUN_0121c4d4(&local_c8);
  FUN_0121c4d4(&local_d8);
  FUN_0121c4d4(&local_e8);
  FUN_0121c4d4(&local_f8);
  FUN_0121c4d4(&local_108);
  FUN_0121c4d4(&puStack_118);
  FUN_0121c4d4(&local_130);
  return;
}

