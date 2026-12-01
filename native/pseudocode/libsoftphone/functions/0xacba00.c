// rea decompile_all
// name: FUN_00acba00
// address: 0xacba00
// body: available
// range: 0xacba00-0xacbd47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00acba00(long *param_1,undefined8 *param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  void *__s1;
  undefined4 *puVar7;
  long lVar8;
  undefined4 *local_1a0;
  undefined4 local_198;
  char *local_190;
  undefined8 uStack_188;
  char *local_180;
  undefined4 local_178;
  undefined4 *local_170;
  undefined4 local_168;
  char *local_160;
  undefined8 uStack_158;
  undefined4 *local_148;
  undefined4 local_140;
  undefined *local_138;
  undefined4 local_130;
  undefined4 *local_128;
  undefined8 local_120 [2];
  char *local_110;
  undefined4 local_108;
  undefined4 *local_100;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  char *local_f0;
  undefined4 local_e8;
  undefined4 *local_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [40];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [16];
  char *local_90;
  undefined4 local_88;
  undefined1 auStack_80 [16];
  undefined4 *local_70;
  undefined4 local_68;
  
  uStack_d8 = param_2[1];
  local_e0 = (undefined4 *)*param_2;
  local_128 = (undefined4 *)0x0;
  local_120[0] = 0;
  FUN_009322f0(&local_e0,param_3 + 0x248,&local_128);
  local_88 = 9;
  local_90 = "Diversion";
                    /* try { // try from 00acba58 to 00acba63 has its CatchHandler @ 00acbdb8 */
  lVar5 = FUN_00e78b1c(param_3,&local_90);
  if (lVar5 == 0) {
    local_178 = 0xd;
    local_180 = "X-CalledLabel";
                    /* try { // try from 00acbb74 to 00acbb7f has its CatchHandler @ 00acbd68 */
    lVar5 = FUN_00e78b1c(param_3,&local_180);
    if (lVar5 != 0) {
      uStack_188 = 9;
      local_190 = "Diversion";
      puVar7 = *(undefined4 **)(lVar5 + 8);
      local_1a0 = &DAT_002bc31a;
      if (puVar7 != (undefined4 *)0x0) {
        local_1a0 = puVar7;
      }
      local_198 = puVar7[-1];
                    /* try { // try from 00acbbb0 to 00acbbbb has its CatchHandler @ 00acbd4c */
      FUN_006b67d8(*param_1,&local_190,&local_1a0);
    }
    goto LAB_00acbce4;
  }
  puVar7 = *(undefined4 **)(lVar5 + 8);
  local_e0 = &DAT_002bc31a;
  if (puVar7 != (undefined4 *)0x0) {
    local_e0 = puVar7;
  }
  uStack_d8 = CONCAT44(uStack_d8._4_4_,puVar7[-1]);
                    /* try { // try from 00acba88 to 00acba93 has its CatchHandler @ 00acbdb4 */
  FUN_0121c414(auStack_a0,&local_e0);
                    /* try { // try from 00acba94 to 00acba9b has its CatchHandler @ 00acbdac */
  FUN_0110d114(auStack_a8);
                    /* try { // try from 00acba9c to 00acbaa3 has its CatchHandler @ 00acbda4 */
  FUN_0122c3b8(&local_e0);
  local_e8 = 7;
  local_f0 = "Contact";
                    /* try { // try from 00acbab8 to 00acbacb has its CatchHandler @ 00acbd8c */
  uVar6 = FUN_01110b58(auStack_a8,&local_e0,&local_f0,auStack_a0);
  if ((uVar6 & 1) != 0) {
    local_100 = (undefined4 *)local_f4;
    local_f8 = 0;
    local_f4[0] = 0;
    local_110 = "Contact";
    local_108 = 7;
                    /* try { // try from 00acbaf8 to 00acbaff has its CatchHandler @ 00acbd64 */
    lVar5 = FUN_0081a9b4(auStack_d0,&local_110);
    lVar8 = *(long *)(lVar5 + 0x20);
    uVar1 = *(uint *)(lVar5 + 0x28);
    if (uVar1 == 0) {
      uVar6 = 0;
LAB_00acbbc4:
      if (((uint)uVar6 == uVar1) ||
         (lVar8 = *(long *)(lVar8 + (long)(int)(uint)uVar6 * 8), lVar8 == 0)) goto LAB_00acbbfc;
      puVar7 = *(undefined4 **)(lVar8 + 8);
      local_128 = &DAT_002bc31a;
      if (puVar7 != (undefined4 *)0x0) {
        local_128 = puVar7;
      }
      local_120[0] = CONCAT44(local_120[0]._4_4_,puVar7[-1]);
                    /* try { // try from 00acbbec to 00acbbf7 has its CatchHandler @ 00acbd48 */
      FUN_0121cc9c(&local_100,&local_128);
    }
    else {
      uVar6 = 0;
      do {
        __s1 = (void *)**(undefined8 **)(lVar8 + uVar6 * 8);
        iVar2 = *(int *)((long)__s1 + -4);
        bVar3 = iVar2 == 0xc;
        iVar4 = iVar2;
        if (0xb < iVar2) {
          iVar4 = 0xc;
        }
        if (iVar4 != 0) {
          iVar4 = memcmp(__s1,"display-name",(long)iVar4);
          bVar3 = false;
          if (iVar4 == 0) {
            bVar3 = iVar2 == 0xc;
          }
        }
        if (bVar3) goto LAB_00acbbc4;
        uVar6 = uVar6 + 1;
      } while (uVar1 != uVar6);
LAB_00acbbfc:
      local_130 = 3;
      local_138 = &DAT_0028a69f;
                    /* try { // try from 00acbc10 to 00acbc3f has its CatchHandler @ 00acbd7c */
      lVar5 = FUN_008f6710((long *)(lVar5 + 0x20),&local_138);
      puVar7 = *(undefined4 **)(lVar5 + 8);
      local_70 = &DAT_002bc31a;
      if (puVar7 != (undefined4 *)0x0) {
        local_70 = puVar7;
      }
      local_68 = puVar7[-1];
      FUN_0121c414(auStack_80,&local_70);
                    /* try { // try from 00acbc40 to 00acbc4b has its CatchHandler @ 00acbd50 */
      FUN_010832b0(&local_128,auStack_80);
      FUN_0121c4d4(auStack_80);
                    /* try { // try from 00acbc54 to 00acbc87 has its CatchHandler @ 00acbd6c */
      FUN_010836e8(&local_148,&local_128);
      local_68 = local_140;
      local_70 = local_148;
      local_148 = (undefined4 *)0x0;
      local_140 = 0;
      FUN_0121cc9c(&local_100,&local_70);
      FUN_0121c4d4(local_120);
    }
    local_170 = &DAT_002bc31a;
    if (local_100 != (undefined4 *)0x0) {
      local_170 = local_100;
    }
    uStack_158 = 9;
    local_160 = "Diversion";
    local_168 = local_f8;
                    /* try { // try from 00acbcc0 to 00acbccb has its CatchHandler @ 00acbd60 */
    FUN_006b67d8(*param_1,&local_160,&local_170);
    FUN_0121c4d4(&local_100);
  }
  FUN_0122c6f4(&local_e0);
  FUN_0121c4d4(auStack_a0);
LAB_00acbce4:
  *(undefined4 *)(*param_1 + 0x38) = 1;
                    /* try { // try from 00acbcf0 to 00acbd27 has its CatchHandler @ 00acbdbc */
  FUN_0096db5c();
  lVar5 = *param_1;
  puVar7 = (undefined4 *)**(undefined8 **)(lVar5 + 0x80);
  local_e0 = &DAT_002bc31a;
  if (puVar7 != (undefined4 *)0x0) {
    local_e0 = puVar7;
  }
  uStack_d8 = CONCAT44(uStack_d8._4_4_,*(undefined4 *)(*(undefined8 **)(lVar5 + 0x80) + 1));
  FUN_0121cc9c(lVar5 + 0x48,&local_e0);
  FUN_0096db5c(lVar5);
  return;
}

