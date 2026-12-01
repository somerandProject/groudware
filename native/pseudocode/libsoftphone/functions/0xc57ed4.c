// rea decompile_all
// name: FUN_00c57ed4
// address: 0xc57ed4
// body: available
// range: 0xc57ed4-0xc582e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00c57ed4(double param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  double dVar8;
  long *local_1a0;
  char *local_198;
  undefined8 *local_190;
  ulong local_188;
  undefined4 uStack_180;
  undefined3 uStack_17c;
  undefined1 local_179;
  undefined4 local_178;
  undefined3 uStack_174;
  undefined1 local_171;
  undefined4 local_170;
  undefined4 uStack_16c;
  int local_168;
  int iStack_164;
  undefined3 uStack_160;
  undefined1 local_15d;
  undefined7 local_15c;
  undefined1 uStack_155;
  undefined7 uStack_154;
  undefined1 local_14d;
  long *local_148;
  long *local_140;
  undefined8 local_138;
  undefined7 uStack_130;
  undefined1 local_129;
  undefined7 uStack_128;
  undefined1 local_121;
  undefined4 local_120;
  undefined3 uStack_11c;
  undefined1 local_119;
  undefined7 local_118;
  undefined1 uStack_111;
  undefined7 uStack_110;
  undefined1 local_109;
  undefined7 local_108;
  undefined1 uStack_101;
  undefined7 uStack_100;
  undefined1 local_f9;
  undefined7 local_f8;
  undefined1 uStack_f1;
  undefined7 uStack_f0;
  char local_e9;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined7 uStack_d0;
  undefined1 local_c9;
  undefined7 uStack_c8;
  undefined1 local_c1;
  undefined4 local_c0;
  undefined7 uStack_bc;
  undefined1 local_b5;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined1 auStack_50 [16];
  
  FUN_01236ac8(auStack_50);
  FUN_01236ad0(auStack_50);
  local_138 = 0;
  uStack_130 = 0;
  local_129 = 0;
  uStack_128 = 0;
  local_c0 = 0;
  uStack_bc = 0x10001000000;
  local_70 = local_64;
  local_121 = 1;
  local_60 = local_54;
  uStack_11c = 0;
  local_118 = 0;
  uStack_111 = 0;
  uStack_110 = 0;
  local_109 = 1;
  local_108 = 0;
  uStack_101 = 0;
  uStack_100 = 0;
  local_f9 = 1;
  local_f8 = 0;
  uStack_f1 = 0;
  uStack_f0 = 0;
  local_e9 = '\x01';
  uStack_c8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  uStack_d0 = 0;
  local_c9 = 0;
  uStack_d8 = 0;
  local_c1 = 1;
  local_b5 = 1;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  local_68 = 0;
  local_64[0] = 0;
  local_58 = 0;
  local_54[0] = 0;
  local_120 = 1;
  local_119 = 0;
                    /* try { // try from 00c57fa4 to 00c57fa7 has its CatchHandler @ 00c58328 */
  dVar8 = (double)FUN_012374b4();
  local_f8 = SUB87(dVar8 - param_1,0);
  uStack_f1 = (undefined1)((ulong)(dVar8 - param_1) >> 0x38);
  if (local_e9 != '\0') {
    local_e9 = '\0';
  }
  local_198 = "recording";
  local_190 = (undefined8 *)CONCAT44(local_190._4_4_,9);
                    /* try { // try from 00c57fd4 to 00c57fdf has its CatchHandler @ 00c58320 */
  FUN_0121c414(&uStack_180,&local_198);
  local_170 = 0;
  uStack_16c = 0;
  local_168 = 0;
  iStack_164 = 0;
                    /* try { // try from 00c57fe8 to 00c57ff7 has its CatchHandler @ 00c58308 */
  FUN_006aaa40(&local_b0,&uStack_180,0);
  if (local_168 != 0) {
    iVar1 = local_168 + -1;
    local_168 = iVar1;
    FUN_0121c4d4(CONCAT44(uStack_16c,local_170) + (long)iVar1 * 0x10);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar5 = (long)local_168;
      local_168 = (int)(lVar5 + -1);
      FUN_0121c4d4(CONCAT44(uStack_16c,local_170) + (lVar5 + -1) * 0x10);
    }
  }
  pvVar4 = (void *)CONCAT44(uStack_16c,local_170);
  if (iStack_164 != 0) {
    memset(pvVar4,0,(long)iStack_164 << 4);
    pvVar4 = (void *)CONCAT44(uStack_16c,local_170);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete__(pvVar4);
  }
  local_170 = 0xffffffff;
  uStack_16c = 0xffffffff;
  local_168 = 0x7fffffff;
  iStack_164 = 0x3fffffff;
  FUN_0121c4d4(&uStack_180);
  local_198 = "recordingProtected";
  local_190 = (undefined8 *)CONCAT44(local_190._4_4_,0x12);
                    /* try { // try from 00c58090 to 00c5809b has its CatchHandler @ 00c58300 */
  FUN_0121c414(&uStack_180,&local_198);
  local_170 = 0;
  uStack_16c = 0;
  local_168 = 0;
  iStack_164 = 0;
                    /* try { // try from 00c580a8 to 00c580b7 has its CatchHandler @ 00c582fc */
  FUN_006aaa40(&local_a0,&uStack_180,0);
  if (local_168 != 0) {
    iVar1 = local_168 + -1;
    local_168 = iVar1;
    FUN_0121c4d4(CONCAT44(uStack_16c,local_170) + (long)iVar1 * 0x10);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar5 = (long)local_168;
      local_168 = (int)(lVar5 + -1);
      FUN_0121c4d4(CONCAT44(uStack_16c,local_170) + (lVar5 + -1) * 0x10);
    }
  }
  pvVar4 = (void *)CONCAT44(uStack_16c,local_170);
  if (iStack_164 != 0) {
    memset(pvVar4,0,(long)iStack_164 << 4);
    pvVar4 = (void *)CONCAT44(uStack_16c,local_170);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete__(pvVar4);
  }
  local_168 = 0x7fffffff;
  iStack_164 = 0x3fffffff;
  local_170 = 0xffffffff;
  uStack_16c = 0xffffffff;
  FUN_0121c4d4(&uStack_180);
  uStack_17c = 0;
  uStack_180 = 0;
  local_179 = 1;
  local_15d = 1;
  local_14d = 1;
  uStack_174 = 0;
  uStack_16c = 0;
  local_168 = 0;
  iStack_164 = 0;
  uStack_160 = 0;
  local_15c = 0;
  uStack_155 = 0;
  uStack_154 = 0;
  local_148 = (long *)0x0;
  local_140 = (long *)0x0;
  local_171 = 0;
  local_170 = 0;
  local_198 = (char *)((ulong)local_198 & 0xffffffff00000000);
  local_190 = (undefined8 *)0x0;
  local_188 = 0;
                    /* try { // try from 00c58190 to 00c581a3 has its CatchHandler @ 00c582f4 */
  local_178 = param_2;
  (**(code **)(**(long **)(DAT_014693a0 + 0x6c0) + 0x10))
            (*(long **)(DAT_014693a0 + 0x6c0),&local_198,&local_138,&uStack_180);
  if ((int)local_188 != 0) {
    lVar5 = (long)(int)local_188 << 4;
    puVar7 = local_190;
    do {
      plVar6 = (long *)*puVar7;
      if (plVar6 == (long *)0x0) {
        local_1a0 = (long *)0x0;
      }
      else {
        *(int *)((long)plVar6 + 0xa4) = *(int *)((long)plVar6 + 0xa4) + 1;
        local_1a0 = plVar6;
      }
                    /* try { // try from 00c581e4 to 00c581eb has its CatchHandler @ 00c58334 */
      FUN_00c57cec(&local_1a0);
      if (plVar6 != (long *)0x0) {
        if ((int)plVar6[0x14] - 1U < 2) {
                    /* try { // try from 00c58200 to 00c58207 has its CatchHandler @ 00c58330 */
          FUN_0096ea60(plVar6);
        }
        iVar1 = *(int *)((long)plVar6 + 0xa4);
        iVar2 = iVar1 + -1;
        *(int *)((long)plVar6 + 0xa4) = iVar2;
        if (iVar2 == 0 || iVar1 < 1) {
          (**(code **)(*plVar6 + 8))(plVar6);
        }
      }
      puVar7 = puVar7 + 2;
      lVar5 = lVar5 + -0x10;
    } while (lVar5 != 0);
  }
                    /* try { // try from 00c5822c to 00c58233 has its CatchHandler @ 00c582f0 */
  FUN_01236bc0(auStack_50);
  uVar3 = local_188;
  FUN_00777e34(&local_190);
  plVar6 = local_140;
  if (local_140 != (long *)0x0) {
    if ((int)local_140[0x14] - 1U < 2) {
                    /* try { // try from 00c58258 to 00c5825f has its CatchHandler @ 00c582ec */
      FUN_0096ea60(local_140);
    }
    iVar1 = *(int *)((long)plVar6 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar6 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
  }
  plVar6 = local_148;
  if (local_148 != (long *)0x0) {
    if ((int)local_148[0x14] - 1U < 2) {
                    /* try { // try from 00c58298 to 00c5829f has its CatchHandler @ 00c582e8 */
      FUN_0096ea60(local_148);
    }
    iVar1 = *(int *)((long)plVar6 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar6 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
  }
  FUN_006b0e70(&local_138);
  return uVar3 & 0xffffffff;
}

