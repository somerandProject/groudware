// rea decompile_all
// name: FUN_00cadbd4
// address: 0xcadbd4
// body: available
// range: 0xcadbd4-0xcadfef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cadbd4(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *local_190;
  undefined4 local_188;
  undefined4 *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 local_158;
  undefined4 *local_150;
  undefined4 local_148;
  char *local_140;
  undefined4 local_138;
  undefined4 *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  undefined4 *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  long *local_a0 [2];
  undefined1 auStack_90 [32];
  char *local_70;
  undefined4 local_68;
  
  *param_1 = 0;
                    /* try { // try from 00cadc00 to 00cadc07 has its CatchHandler @ 00cae02c */
  FUN_0122c3b8(local_a0);
  lVar4 = *param_2;
  if (0 < *(int *)(lVar4 + 0x68)) {
    pcVar5 = "";
    if (*(char **)(lVar4 + 0x60) != (char *)0x0) {
      pcVar5 = *(char **)(lVar4 + 0x60);
    }
    if (*pcVar5 == '2') {
      local_b0 = *(undefined8 *)(lVar4 + 0x90);
      local_a8 = *(undefined4 *)(lVar4 + 0x98);
                    /* try { // try from 00cadc48 to 00cadc57 has its CatchHandler @ 00cae01c */
      uVar2 = FUN_01229028(local_a0,&local_b0,0);
      if ((((uVar2 & 1) != 0) && (*(int *)((long)local_a0[0] + -4) == 0x1a)) &&
         ((*local_a0[0] == 0x726f5764616f7242 && local_a0[0][1] == 0x656877796e41736b) &&
          (local_a0[0][2] == 0x697461636f4c6572 && (short)local_a0[0][3] == 0x6e6f))) {
                    /* try { // try from 00cadccc to 00cadcd3 has its CatchHandler @ 00cae008 */
        plVar3 = operator_new(0x60);
        plVar3[2] = (long)plVar3 + 0x1c;
        plVar3[4] = (long)plVar3 + 0x2c;
        plVar3[6] = (long)plVar3 + 0x3c;
        *plVar3 = (long)plVar3 + 0xc;
        plVar3[1] = 0;
        plVar3[3] = 0;
        plVar3[9] = (long)plVar3 + 0x54;
        plVar3[10] = 0;
        local_c0 = "phoneNumber";
        plVar3[5] = 0;
        *(undefined4 *)(plVar3 + 8) = 0;
        *(undefined1 *)(plVar3 + 0xb) = 0;
        plVar3[7] = 0;
        *param_1 = plVar3;
        local_b8 = 0xb;
                    /* try { // try from 00cadd48 to 00cadd77 has its CatchHandler @ 00cae014 */
        lVar4 = FUN_0081a9b4(auStack_90,&local_c0);
        pcVar5 = *(char **)(lVar4 + 8);
        local_70 = "";
        if (pcVar5 != (char *)0x0) {
          local_70 = pcVar5;
        }
        local_68 = *(undefined4 *)(pcVar5 + -4);
        FUN_0121cc9c(plVar3 + 2,&local_70);
        local_c8 = 0xb;
        local_d0 = "description";
                    /* try { // try from 00cadd8c to 00caddbb has its CatchHandler @ 00cae010 */
        lVar4 = FUN_0081a9b4(auStack_90,&local_d0);
        pcVar5 = *(char **)(lVar4 + 8);
        local_70 = "";
        if (pcVar5 != (char *)0x0) {
          local_70 = pcVar5;
        }
        local_68 = *(undefined4 *)(pcVar5 + -4);
        FUN_0121cc9c(plVar3 + 4,&local_70);
        local_d8 = 0x17;
        local_e0 = "outboundAlternateNumber";
                    /* try { // try from 00caddd0 to 00caddff has its CatchHandler @ 00cae00c */
        lVar4 = FUN_0081a9b4(auStack_90,&local_e0);
        pcVar5 = *(char **)(lVar4 + 8);
        local_70 = "";
        if (pcVar5 != (char *)0x0) {
          local_70 = pcVar5;
        }
        local_68 = *(undefined4 *)(pcVar5 + -4);
        FUN_0121cc9c(plVar3 + 6,&local_70);
        local_f8 = 6;
        local_100 = "active";
                    /* try { // try from 00cade14 to 00cade1f has its CatchHandler @ 00cae004 */
        lVar4 = FUN_0081a9b4(auStack_90,&local_100);
        puVar6 = *(undefined4 **)(lVar4 + 8);
        local_f0 = &DAT_002bc31a;
        if (puVar6 != (undefined4 *)0x0) {
          local_f0 = puVar6;
        }
        local_e8 = puVar6[-1];
        FUN_00cada78(plVar3 + 8,&local_f0);
        local_118 = 0x15;
        local_120 = "broadworksCallControl";
                    /* try { // try from 00cade58 to 00cade63 has its CatchHandler @ 00cae000 */
        lVar4 = FUN_0081a9b4(auStack_90,&local_120);
        puVar6 = *(undefined4 **)(lVar4 + 8);
        local_110 = &DAT_002bc31a;
        if (puVar6 != (undefined4 *)0x0) {
          local_110 = puVar6;
        }
        local_108 = puVar6[-1];
        FUN_00cada78((long)plVar3 + 0x41,&local_110);
        local_138 = 0x15;
        local_140 = "useDiversionInhibitor";
                    /* try { // try from 00cade98 to 00cadea3 has its CatchHandler @ 00cadffc */
        lVar4 = FUN_0081a9b4(auStack_90,&local_140);
        puVar6 = *(undefined4 **)(lVar4 + 8);
        local_130 = &DAT_002bc31a;
        if (puVar6 != (undefined4 *)0x0) {
          local_130 = puVar6;
        }
        local_128 = puVar6[-1];
        FUN_00cada78((long)plVar3 + 0x42,&local_130);
        local_158 = 0x1a;
        local_160 = "answerConfirmationRequired";
                    /* try { // try from 00cadedc to 00cadee7 has its CatchHandler @ 00cadff8 */
        lVar4 = FUN_0081a9b4(auStack_90,&local_160);
        puVar6 = *(undefined4 **)(lVar4 + 8);
        local_150 = &DAT_002bc31a;
        if (puVar6 != (undefined4 *)0x0) {
          local_150 = puVar6;
        }
        local_148 = puVar6[-1];
        FUN_00cada78((long)plVar3 + 0x43,&local_150);
        local_168 = 0x12;
        local_170 = "criteriaActivation";
                    /* try { // try from 00cadf20 to 00cadf2b has its CatchHandler @ 00cadff4 */
        lVar4 = FUN_0081a9b4(auStack_90,&local_170);
        local_70 = "criteriaName";
        local_68 = 0xc;
                    /* try { // try from 00cadf44 to 00cadf8b has its CatchHandler @ 00cae018 */
        uVar1 = FUN_0122bc3c((long *)(lVar4 + 0x10),&local_70,0xffffffff);
        if (((int)uVar1 < 0) ||
           (lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (ulong)uVar1 * 8), lVar4 == 0)) {
          lVar4 = FUN_0122c33c();
        }
        pcVar5 = *(char **)(lVar4 + 8);
        local_70 = "";
        if (pcVar5 != (char *)0x0) {
          local_70 = pcVar5;
        }
        local_68 = *(undefined4 *)(pcVar5 + -4);
        FUN_0121cc9c(plVar3 + 9,&local_70);
        local_190 = "active";
        local_188 = 6;
                    /* try { // try from 00cadf98 to 00cadfa3 has its CatchHandler @ 00cadff0 */
        lVar4 = FUN_0081a9b4(auStack_90,&local_190);
        puVar6 = *(undefined4 **)(lVar4 + 8);
        local_180 = &DAT_002bc31a;
        if (puVar6 != (undefined4 *)0x0) {
          local_180 = puVar6;
        }
        local_178 = puVar6[-1];
        FUN_00cada78(plVar3 + 0xb,&local_180);
      }
    }
  }
  FUN_0122c6f4(local_a0);
  return;
}

