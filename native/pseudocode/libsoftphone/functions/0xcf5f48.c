// rea decompile_all
// name: FUN_00cf5f48
// address: 0xcf5f48
// body: available
// range: 0xcf5f48-0xcf664f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf5f48(undefined8 *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined *puVar10;
  code *pcVar11;
  long lVar12;
  undefined4 *puVar13;
  undefined **ppuVar14;
  undefined **local_208;
  undefined8 *puStack_200;
  undefined1 *local_1f8;
  undefined8 uStack_1f0;
  undefined4 local_1e8;
  undefined3 uStack_1e4;
  undefined ***local_1e0;
  ulong local_1d8;
  int local_1d0;
  char *local_1c8;
  undefined4 local_1c0;
  undefined4 *local_1b8;
  undefined4 local_1b0;
  char *local_1a8;
  undefined4 local_1a0;
  undefined4 *local_198;
  int local_190;
  char *local_188;
  undefined4 local_180;
  undefined4 *local_178;
  int local_170;
  char *local_168;
  undefined4 local_160;
  undefined4 *local_158;
  undefined8 uStack_150;
  undefined1 local_148;
  undefined **local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined1 auStack_120 [16];
  undefined *local_110;
  undefined4 local_108;
  int local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined6 local_f4;
  undefined2 uStack_ee;
  undefined6 uStack_ec;
  undefined **local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *local_a0;
  undefined8 uStack_98;
  undefined4 *local_90;
  ulong uStack_88;
  undefined **local_80;
  long lStack_78;
  undefined **local_70;
  ulong uStack_68;
  undefined4 *local_60;
  undefined8 uStack_58;
  
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(&local_100,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
               0x9a40000003c,param_1 + 2,0,uVar2);
  if (CONCAT44(uStack_fc,local_100) != 0) {
    local_d0 = (undefined **)0x2ab11f;
    uStack_c8._0_4_ = 10;
    local_158 = (undefined4 *)&DAT_0029b1fb;
    uStack_150._0_4_ = 3;
                    /* try { // try from 00cf5fd8 to 00cf60fb has its CatchHandler @ 00cf66dc */
    FUN_008ad3f0(&local_100,&local_d0,&local_158,*param_1);
    local_a0 = (undefined4 *)&DAT_0029b1fb;
    uStack_98._0_4_ = 3;
    lVar12 = CONCAT44(uStack_fc,local_100);
    local_d0 = (undefined **)0x0;
    uStack_c8 = (undefined4 *)((ulong)uStack_c8._4_4_ << 0x20);
    local_158 = (undefined4 *)0x0;
    uStack_150 = (ulong)uStack_150._4_4_ << 0x20;
    uStack_58._0_4_ = 3;
    uStack_58._4_4_ = uStack_98._4_4_;
    local_60 = (undefined4 *)&DAT_0029b1fb;
    FUN_0117da1c(&local_d0,&local_158,&local_a0,&local_60);
    lVar12 = lVar12 + 0x40;
    uStack_68 = (ulong)uStack_c8;
    local_70 = local_d0;
    FUN_0117db64(lVar12,&local_70);
    lStack_78._0_4_ = 0x2c;
    local_80 = (undefined **)0x27f853;
    uStack_88 = uStack_150;
    local_90 = local_158;
    FUN_0117d7a0(lVar12,&local_80,&local_90);
    FUN_0117dc58(lVar12,&local_a0);
    local_a0 = (undefined4 *)&DAT_0029b1fb;
    local_d0 = (undefined **)0x0;
    uStack_c8 = (undefined4 *)((ulong)uStack_c8 & 0xffffffff00000000);
    uStack_98 = CONCAT44(uStack_98._4_4_,3);
    local_158 = (undefined4 *)0x0;
    uStack_150 = uStack_150 & 0xffffffff00000000;
    uStack_58 = uStack_98;
    local_60 = (undefined4 *)&DAT_0029b1fb;
    FUN_0117da1c(&local_d0,&local_158,&local_a0,&local_60);
    lVar12 = CONCAT44(uStack_fc,local_100) + 0x40;
    uStack_68 = (ulong)uStack_c8;
    local_70 = local_d0;
    FUN_0117db64(lVar12,&local_70);
    lStack_78 = CONCAT44(lStack_78._4_4_,0x17);
    local_80 = (undefined **)0x2c70fa;
    uStack_88 = uStack_150;
    local_90 = local_158;
    FUN_0117d7a0(lVar12,&local_80,&local_90);
    FUN_0117dc58(lVar12,&local_a0);
    uVar1 = *(uint *)(param_1 + 0x9f);
    if (uVar1 < 3) {
      local_110 = (&PTR_DAT_013e43b0)[(int)uVar1];
      local_108 = *(undefined4 *)(&DAT_002d6294 + (long)(int)uVar1 * 4);
    }
    else {
      local_108 = 3;
      local_110 = &DAT_002873af;
    }
    local_158 = (undefined4 *)&DAT_0029b1fb;
    uStack_150._0_4_ = 3;
    uStack_c8 = (undefined4 *)CONCAT44(uStack_c8._4_4_,6);
    local_d0 = (undefined **)0x298a2f;
                    /* try { // try from 00cf6158 to 00cf616b has its CatchHandler @ 00cf666c */
    uVar2 = FUN_008bcf9c(&local_100,&local_d0,&local_158,&local_110);
    ppuVar14 = (undefined **)param_1[0x9d];
    uVar8 = *(undefined4 *)(param_1 + 0x9e);
    local_158 = (undefined4 *)0x0;
    uStack_150 = (ulong)uStack_150._4_4_ << 0x20;
    local_148 = 0;
                    /* try { // try from 00cf6184 to 00cf618b has its CatchHandler @ 00cf6668 */
    puVar3 = (undefined8 *)FUN_01223c54(&local_158);
    uStack_138 = puVar3[1];
    local_140 = (undefined **)*puVar3;
    local_60 = (undefined4 *)((long)&uStack_58 + 4);
    local_130 = puVar3[2];
    local_70 = (undefined **)&DAT_002bc31a;
    if (ppuVar14 != (undefined **)0x0) {
      local_70 = ppuVar14;
    }
    uStack_68 = CONCAT44(uStack_68._4_4_,uVar8);
    uStack_58 = 0;
                    /* try { // try from 00cf61c0 to 00cf61e3 has its CatchHandler @ 00cf66c0 */
    local_d0 = local_140;
    uStack_c8 = (undefined4 *)uStack_138;
    local_c0 = local_130;
    uVar4 = FUN_01223d98(&local_60,&local_70,&local_d0);
    FUN_0121c350(auStack_120,uVar4,0,0x7fffffff);
    FUN_0121c4d4(&local_60);
    local_60 = (undefined4 *)&DAT_0029b1fb;
    uStack_c8._0_4_ = 3;
    local_d0 = (undefined **)&DAT_002b0821;
    uStack_58._0_4_ = 3;
                    /* try { // try from 00cf6208 to 00cf621b has its CatchHandler @ 00cf6664 */
    uVar2 = FUN_008ad3f0(uVar2,&local_d0,&local_60,auStack_120);
    local_60 = (undefined4 *)&DAT_0029b1fb;
    uStack_c8._0_4_ = 0xc;
    local_d0 = (undefined **)0x287e01;
    uStack_58._0_4_ = 3;
                    /* try { // try from 00cf623c to 00cf62d7 has its CatchHandler @ 00cf66cc */
    plVar5 = (long *)FUN_008ad3f0(uVar2,&local_d0,&local_60,param_1 + 0xa2);
    local_b0 = &DAT_0029b1fb;
    lVar12 = *plVar5;
    local_d0 = (undefined **)0x0;
    uStack_c8 = (undefined4 *)((ulong)uStack_c8._4_4_ << 0x20);
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined4 *)0x0;
    uStack_58 = (ulong)uStack_58._4_4_ << 0x20;
    local_70 = (undefined **)&DAT_0029b1fb;
    FUN_0117da1c(&local_d0,&local_60,&local_b0,&local_70);
    lVar12 = lVar12 + 0x60;
    lStack_78 = (long)uStack_c8;
    local_80 = local_d0;
    FUN_0117db64(lVar12,&local_80);
    local_90 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0xa4] != (undefined4 *)0x0) {
      local_90 = (undefined4 *)param_1[0xa4];
    }
    uStack_88 = CONCAT44(uStack_88._4_4_,*(undefined4 *)(param_1 + 0xa5));
    uStack_98 = uStack_58;
    local_a0 = local_60;
    FUN_0117d7a0(lVar12,&local_90,&local_a0);
    FUN_0117dc58(lVar12,&local_b0);
    FUN_0121c4d4(auStack_120);
  }
  FUN_0109275c(&local_100);
  if (*(int *)(param_1 + 0x4c) != 2) {
    FUN_010e97e8(param_1 + 4,param_1 + 8);
  }
  puVar6 = operator_new(0x10);
  puVar13 = (undefined4 *)param_1[0xa8];
  *(undefined8 *)(puVar6 + 2) = 0;
  param_1[0xa8] = puVar6;
  *puVar6 = 1;
  if ((puVar13 != puVar6) && (puVar13 != (undefined4 *)0x0)) {
    FUN_00cf6e50(puVar13 + 2);
    operator_delete(puVar13);
  }
  uStack_c8 = (undefined4 *)((long)&local_c0 + 4);
  uVar1 = *(uint *)(param_1 + 0x9f);
  local_c0 = 0;
  local_d0 = &PTR_LAB_013f3fc8;
  if (uVar1 < 3) {
    puVar10 = (&PTR_DAT_013e43b0)[(int)uVar1];
    local_f8 = *(undefined4 *)(&DAT_002d6294 + (long)(int)uVar1 * 4);
  }
  else {
    local_f8 = 3;
    puVar10 = &DAT_002873af;
  }
  pcVar11 = *(code **)param_1[0x8c];
  uVar7 = ((long *)param_1[0x8c])[1];
  local_158 = &DAT_002bc31a;
  if ((undefined4 *)param_1[0x9d] != (undefined4 *)0x0) {
    local_158 = (undefined4 *)param_1[0x9d];
  }
  local_60 = &DAT_002bc31a;
  if ((undefined4 *)param_1[0xa4] != (undefined4 *)0x0) {
    local_60 = (undefined4 *)param_1[0xa4];
  }
  plVar5 = (long *)((long)(param_1 + 0x84) + ((long)uVar7 >> 1));
  if ((uVar7 & 1) != 0) {
    pcVar11 = *(code **)(pcVar11 + *plVar5);
  }
  local_100 = (int)puVar10;
  uStack_fc = (undefined4)((ulong)puVar10 >> 0x20);
  uStack_150 = CONCAT44(uStack_150._4_4_,*(undefined4 *)(param_1 + 0x9e));
  uStack_58 = CONCAT44(uStack_58._4_4_,*(undefined4 *)(param_1 + 0xa5));
                    /* try { // try from 00cf63e0 to 00cf63f3 has its CatchHandler @ 00cf66b8 */
  (*pcVar11)(plVar5,&local_d0,&local_100,&local_158,&local_60);
  local_158 = (undefined4 *)0x0;
  uStack_150 = 0;
  iVar9 = *(int *)(param_1[1] + 0x68);
  if (iVar9 != 0) {
    puVar6 = *(undefined4 **)(param_1[1] + 0x60);
    local_178 = &DAT_002bc31a;
    if (puVar6 != (undefined4 *)0x0) {
      local_178 = puVar6;
    }
    local_168 = "User-Agent";
    local_160 = 10;
                    /* try { // try from 00cf642c to 00cf643b has its CatchHandler @ 00cf6660 */
    local_170 = iVar9;
    FUN_009b3934(&local_158,&local_168,&local_178);
  }
  if ((int)local_c0 != 0) {
    local_190 = (int)local_c0;
    local_198 = &DAT_002bc31a;
    if (uStack_c8 != (undefined4 *)0x0) {
      local_198 = uStack_c8;
    }
    local_188 = "Authorization";
    local_180 = 0xd;
                    /* try { // try from 00cf646c to 00cf647b has its CatchHandler @ 00cf665c */
    FUN_009b3934(&local_158,&local_188,&local_198);
  }
  if (*(int *)(param_1 + 0xa5) == 0) {
    uVar8 = 0;
  }
  else {
    local_1b8 = &DAT_002bc31a;
    if ((undefined4 *)param_1[0xa2] != (undefined4 *)0x0) {
      local_1b8 = (undefined4 *)param_1[0xa2];
    }
    local_1a8 = "Content-Type";
    local_1b0 = *(undefined4 *)(param_1 + 0xa3);
    local_1a0 = 0xc;
                    /* try { // try from 00cf64b0 to 00cf64bf has its CatchHandler @ 00cf6658 */
    FUN_009b3934(&local_158,&local_1a8,&local_1b8);
    uVar8 = *(undefined4 *)(param_1 + 0xa5);
  }
  local_f4 = 0;
  local_1c0 = 0xe;
  local_1c8 = "Content-Length";
  uStack_fc = 0;
  local_f8 = 0;
  uStack_ee = 0;
  uStack_ec = 0;
  local_100 = 1;
                    /* try { // try from 00cf64f8 to 00cf64ff has its CatchHandler @ 00cf6690 */
  FUN_0104f834(&local_100,uVar8);
  local_1d8 = (ulong)&local_100 | 4;
  local_1d0 = local_100 + -1;
                    /* try { // try from 00cf6514 to 00cf6523 has its CatchHandler @ 00cf668c */
  FUN_009b3934(&local_158,&local_1c8,&local_1d8);
  uVar1 = *(uint *)(param_1 + 0x9f);
  if (uVar1 < 3) {
    puVar10 = (&PTR_DAT_013e43b0)[(int)uVar1];
    local_f8 = *(undefined4 *)(&DAT_002d6294 + (long)(int)uVar1 * 4);
  }
  else {
    local_f8 = 3;
    puVar10 = &DAT_002873af;
  }
  local_100 = (int)puVar10;
  uStack_fc = (undefined4)((ulong)puVar10 >> 0x20);
                    /* try { // try from 00cf6560 to 00cf656b has its CatchHandler @ 00cf6688 */
  FUN_0121c414(&local_60,&local_100);
  local_1e8 = 0;
  uStack_1e4 = 0;
  local_208 = &PTR_LAB_013e4350;
  local_1e0 = &local_208;
  local_1f8 = &LAB_00cf66f0;
  uStack_1f0 = 0;
                    /* try { // try from 00cf6598 to 00cf65ab has its CatchHandler @ 00cf6670 */
  puStack_200 = param_1;
  uVar7 = FUN_010e55d0(param_1 + 4,&local_60,param_1 + 0x9d,&local_158,&local_208);
  if (local_1e0 != (undefined ***)0x0) {
                    /* try { // try from 00cf65c0 to 00cf65c7 has its CatchHandler @ 00cf6654 */
    (*(code *)(*local_1e0)[3])(local_1e0,&local_208);
    local_1e0 = (undefined ***)0x0;
  }
  FUN_0121c4d4(&local_60);
  iVar9 = 1;
  if ((uVar7 & 1) == 0) {
    iVar9 = 2;
  }
  if (*(int *)(param_1 + 0x99) != iVar9) {
    *(int *)(param_1 + 0x99) = iVar9;
                    /* try { // try from 00cf65f4 to 00cf6617 has its CatchHandler @ 00cf6650 */
    FUN_0109f05c(param_1 + 0x9a);
    if ((*(int *)(param_1 + 0x99) == 2) && (*(long *)(param_1[0xa8] + 8) == 0)) {
      FUN_010f2130(param_1 + 0x84);
    }
  }
  FUN_009673c4(&local_158);
  local_d0 = &PTR_LAB_013f3fc8;
  FUN_0121c4d4(&uStack_c8);
  return;
}

