// rea decompile_all
// name: FUN_00bae880
// address: 0xbae880
// body: available
// range: 0xbae880-0xbaed7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bae880(undefined8 *param_1,long param_2,undefined8 *param_3,long param_4)

{
  long lVar1;
  undefined4 *puVar2;
  void *__s1;
  uint uVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  char **ppcVar8;
  size_t __n;
  undefined ***pppuVar9;
  undefined4 *local_168;
  undefined4 local_160;
  undefined4 *local_158;
  int local_150;
  undefined4 *local_148;
  undefined4 local_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined4 *local_118;
  int local_110;
  void *local_108;
  int local_100;
  char *local_f8;
  char *local_f0 [2];
  undefined8 local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c4 [4];
  undefined **local_c0;
  undefined4 local_b8 [2];
  int local_b0;
  undefined1 auStack_a0 [16];
  undefined8 local_90;
  undefined8 uStack_88;
  int local_78 [2];
  undefined **local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined4 local_58;
  
  plVar5 = (long *)(**(code **)(*DAT_014693a0 + 0x358))();
  lVar1 = param_4 + 0xa0;
  FUN_0121c350(&local_f8,lVar1,0,0x7fffffff);
                    /* try { // try from 00bae8dc to 00bae8e7 has its CatchHandler @ 00baee34 */
  FUN_010832b0(&local_c0,&local_f8);
  FUN_0121c4d4(&local_f8);
                    /* try { // try from 00bae8f8 to 00bae90b has its CatchHandler @ 00baee28 */
  (**(code **)(*plVar5 + 0x18))(local_78,plVar5,&local_c0);
  FUN_0121c4d4(local_b8);
  if (local_78[0] != 0) {
    local_c0 = (undefined **)&DAT_002bc31a;
    if (local_70 != (undefined **)0x0) {
      local_c0 = local_70;
    }
    local_b8[0] = local_68;
                    /* try { // try from 00bae940 to 00bae947 has its CatchHandler @ 00baedc4 */
    FUN_0121cc9c(param_4 + 0xa0,&local_c0);
  }
  uStack_88 = param_3[1];
  local_90 = *param_3;
                    /* try { // try from 00bae954 to 00bae95b has its CatchHandler @ 00baee20 */
  lVar6 = FUN_009cd33c(*(undefined8 *)(param_2 + 0x128),&local_90);
                    /* try { // try from 00bae960 to 00bae96b has its CatchHandler @ 00baee18 */
  FUN_00b767c8(&local_c0,1);
  if (lVar6 == 0) {
LAB_00bae9cc:
    if ((char)DAT_014693a0[0x65] == '\0') {
      param_1[3] = 0;
      param_1[2] = 0;
      param_1[5] = 0;
      param_1[4] = 0;
      param_1[0xb] = 0;
      param_1[10] = 0;
      param_1[9] = 0;
      param_1[8] = 0;
      param_1[0x11] = 0;
      param_1[0x10] = 0;
      param_1[0x13] = 0;
      param_1[0x12] = 0;
      param_1[0xd] = 0;
      param_1[0xc] = 0;
      param_1[0xf] = 0;
      param_1[0xe] = 0;
      param_1[7] = 0;
      param_1[6] = 0;
      *(undefined1 *)((long)param_1 + 0x14) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      param_1[1] = (undefined1 *)((long)param_1 + 0x14);
      *(undefined1 *)((long)param_1 + 0x24) = 0;
      param_1[3] = (undefined1 *)((long)param_1 + 0x24);
      *(undefined1 *)((long)param_1 + 0x29) = 0;
      *(undefined1 *)((long)param_1 + 0x3c) = 0;
      param_1[6] = (undefined1 *)((long)param_1 + 0x3c);
      param_1[9] = 0;
      param_1[8] = 0;
                    /* try { // try from 00baecbc to 00baecbf has its CatchHandler @ 00baed7c */
      FUN_0122c3b8();
      *(undefined1 *)((long)param_1 + 0x9c) = 0;
      *(undefined4 *)(param_1 + 0x11) = 0;
      param_1[0x12] = (undefined1 *)((long)param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0x13) = 0;
      *(undefined1 *)((long)param_1 + 0x8c) = 0;
      param_1[0x10] = (undefined1 *)((long)param_1 + 0x8c);
      goto LAB_00baed34;
    }
    pppuVar9 = (undefined ***)(DAT_014693a0 + 0x54);
  }
  else {
    local_f8 = "incomingCallRewriter";
    local_f0[0]._0_4_ = 0x14;
                    /* try { // try from 00bae988 to 00bae9af has its CatchHandler @ 00baee10 */
    uVar3 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_f8,0xffffffff);
    if (((int)uVar3 < 0) ||
       (lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar3 * 8), lVar6 == 0)) {
      lVar6 = FUN_0122c33c();
    }
                    /* try { // try from 00bae9b0 to 00bae9b7 has its CatchHandler @ 00baedc0 */
    FUN_00b767e4(&local_c0,lVar6);
    if (local_b0 == 0) goto LAB_00bae9cc;
    pppuVar9 = &local_c0;
  }
                    /* try { // try from 00bae9dc to 00bae9ef has its CatchHandler @ 00baee0c */
  plVar5 = DAT_014693a0;
  FUN_0121c350(&local_60,lVar1,0,0x7fffffff);
                    /* try { // try from 00bae9f0 to 00bae9fb has its CatchHandler @ 00baee00 */
  FUN_010832b0(&local_f8,&local_60);
  FUN_0121c4d4(&local_60);
                    /* try { // try from 00baea04 to 00baea33 has its CatchHandler @ 00baee78 */
  FUN_010836e8(&local_e0,&local_f8);
  local_58 = local_d8;
  local_60 = local_e0;
  local_e0 = 0;
  local_d8 = 0;
  FUN_0121c414(&local_d0,&local_60);
                    /* try { // try from 00baea38 to 00baea47 has its CatchHandler @ 00baedf0 */
  FUN_00b7773c(param_1,pppuVar9,&local_d0,plVar5 + 2);
  FUN_0121c4d4(&local_d0);
  FUN_0121c4d4(local_f0);
                    /* try { // try from 00baea5c to 00baea6f has its CatchHandler @ 00baede8 */
  FUN_0121c350(&local_60,lVar1,0,0x7fffffff);
                    /* try { // try from 00baea70 to 00baea7b has its CatchHandler @ 00baeddc */
  FUN_010832b0(&local_f8,&local_60);
  FUN_0121c4d4(&local_60);
                    /* try { // try from 00baea84 to 00baea93 has its CatchHandler @ 00baedd0 */
  FUN_010836e8(&local_108,&local_f8);
  iVar4 = local_100;
  __s1 = local_108;
  __n = (size_t)local_100;
  local_100 = 0;
  puVar2 = &DAT_002bc31a;
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)param_1[3];
  }
  local_108 = (void *)0x0;
  if (iVar4 == *(int *)(param_1 + 4)) {
    if (iVar4 != 0) {
      iVar4 = memcmp(__s1,puVar2,__n);
      FUN_0121c4d4(local_f0);
      if (iVar4 == 0) goto LAB_00baed34;
      goto LAB_00baeae8;
    }
    ppcVar8 = local_f0;
  }
  else {
    FUN_0121c4d4(local_f0);
LAB_00baeae8:
    local_c8 = 0;
    local_d0 = local_c4;
    local_c4[0] = '\0';
                    /* try { // try from 00baeafc to 00baeb0f has its CatchHandler @ 00baedb8 */
    FUN_0121c350(&local_60,lVar1,0,0x7fffffff);
                    /* try { // try from 00baeb10 to 00baeb1b has its CatchHandler @ 00baedac */
    FUN_010832b0(&local_f8,&local_60);
    FUN_0121c4d4(&local_60);
                    /* try { // try from 00baeb24 to 00baeb57 has its CatchHandler @ 00baee4c */
    FUN_0108362c(&local_128,&local_f8);
    local_58 = local_120;
    local_60 = local_128;
    local_128 = 0;
    local_120 = 0;
    FUN_0121c414(&local_118,&local_60);
    FUN_0121c4d4(local_f0);
    if (local_110 != 0) {
                    /* try { // try from 00baeb6c to 00baeb8f has its CatchHandler @ 00baedcc */
      FUN_0121cbc8(&local_d0,&local_118,0,0x7fffffff);
      FUN_0121d138(&local_d0,0x3a,1);
    }
    FUN_0121c4d4(&local_118);
                    /* try { // try from 00baeb98 to 00baebab has its CatchHandler @ 00baeda8 */
    FUN_0121c350(&local_60,lVar1,0,0x7fffffff);
                    /* try { // try from 00baebac to 00baebb7 has its CatchHandler @ 00baeda4 */
    FUN_010832b0(&local_f8,&local_60);
    FUN_0121c4d4(&local_60);
                    /* try { // try from 00baebc0 to 00baebf3 has its CatchHandler @ 00baee40 */
    FUN_01083800(&local_138,&local_f8);
    local_58 = local_130;
    local_60 = local_138;
    local_138 = 0;
    local_130 = 0;
    FUN_0121c414(&local_118,&local_60);
    FUN_0121c4d4(local_f0);
    puVar2 = &DAT_002bc31a;
    if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)param_1[3];
    }
    if (local_110 == 0) {
                    /* try { // try from 00baece8 to 00baecf3 has its CatchHandler @ 00baee58 */
      local_168 = puVar2;
      local_160 = *(undefined4 *)(param_1 + 4);
      FUN_0121d03c(&local_d0,&local_168);
    }
    else {
                    /* try { // try from 00baec20 to 00baec57 has its CatchHandler @ 00baee58 */
      local_148 = puVar2;
      local_140 = *(undefined4 *)(param_1 + 4);
      uVar7 = FUN_0121d03c(&local_d0,&local_148);
      uVar7 = FUN_0121d138(uVar7,0x40,1);
      local_158 = &DAT_002bc31a;
      if (local_118 != (undefined4 *)0x0) {
        local_158 = local_118;
      }
      local_150 = local_110;
      FUN_0121d03c(uVar7,&local_158);
    }
    FUN_0121c4d4(&local_118);
    local_f8 = "";
    if (local_d0 != (char *)0x0) {
      local_f8 = local_d0;
    }
    local_f0[0]._0_4_ = local_c8;
                    /* try { // try from 00baed18 to 00baed1f has its CatchHandler @ 00baeda0 */
    FUN_0121cc9c(param_4 + 0xa0,&local_f8);
    ppcVar8 = &local_d0;
  }
  FUN_0121c4d4(ppcVar8);
LAB_00baed34:
  local_c0 = &PTR_LAB_013af890;
  FUN_006a1a48(auStack_a0);
  FUN_006a1a48(local_b8);
  FUN_0121c4d4(&local_70);
  return;
}

