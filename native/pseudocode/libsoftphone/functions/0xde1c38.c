// rea decompile_all
// name: FUN_00de1c38
// address: 0xde1c38
// body: available
// range: 0xde1c38-0xde2213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00de1f34) */
/* WARNING: Removing unreachable block (ram,0x00de1f4c) */
/* WARNING: Removing unreachable block (ram,0x00de1de4) */
/* WARNING: Removing unreachable block (ram,0x00de1dfc) */
/* WARNING: Removing unreachable block (ram,0x00de1ff4) */
/* WARNING: Removing unreachable block (ram,0x00de200c) */

void FUN_00de1c38(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  long lVar8;
  char *pcVar9;
  undefined4 *puVar10;
  int iVar11;
  void *pvVar12;
  void *local_170;
  undefined *local_168;
  undefined4 local_160;
  undefined1 *local_158;
  undefined4 local_150;
  char *local_148;
  undefined4 local_140;
  undefined4 *local_138;
  undefined4 local_130;
  undefined *local_128;
  undefined4 local_120;
  undefined *local_118;
  undefined4 local_110;
  undefined4 *local_108;
  undefined4 local_100;
  undefined *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  undefined *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  undefined1 auStack_78 [16];
  void *local_68;
  char *local_60;
  undefined4 local_58;
  
  uVar2 = *(uint *)(param_1 + 0x6bc);
  iVar3 = (*(int *)(param_1 + 0x6b8) - uVar2) + 0x80;
  iVar11 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar11;
  if (iVar3 <= 0x80 - iVar11) {
    iVar1 = iVar3;
  }
  uVar7 = uVar2;
  if ((iVar1 == 0) &&
     (iVar3 = *(int *)(param_1 + 0x6b8) + 1, *(int *)(param_1 + 0x6b8) = iVar3, iVar3 == 0x80)) {
    uVar7 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0x6b8) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar7) {
      uVar2 = uVar7;
    }
    iVar11 = uVar7 - (uVar2 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar11 * 8 + 0x6c0) = "notifyInviteResponse";
  *(uint *)(param_1 + 0x6bc) = uVar7 + 1;
  if (*(long *)(param_1 + 0x5c8) != 0) {
    local_58 = 6;
    local_60 = "NOTIFY";
    FUN_0121c414(auStack_78,&local_60);
                    /* try { // try from 00de1d04 to 00de1d13 has its CatchHandler @ 00de22cc */
    FUN_00dd7fdc(&local_68,param_1,auStack_78);
    FUN_0121c4d4(auStack_78);
    local_80 = 7;
    local_88 = "Headers";
                    /* try { // try from 00de1d38 to 00de1d3f has its CatchHandler @ 00de22c4 */
    lVar4 = FUN_0081a9b4((long)local_68 + 0x10,&local_88);
    lVar4 = lVar4 + 0x10;
    local_98 = "Event";
    local_90 = 5;
                    /* try { // try from 00de1d58 to 00de1d63 has its CatchHandler @ 00de22bc */
    lVar5 = FUN_0081a9b4(lVar4,&local_98);
    local_58 = 5;
    local_60 = "refer";
                    /* try { // try from 00de1d78 to 00de1d7f has its CatchHandler @ 00de22b4 */
    uVar6 = FUN_0121b4a8(&local_60);
    local_58 = 7;
    local_60 = "package";
                    /* try { // try from 00de1d9c to 00de1da3 has its CatchHandler @ 00de2284 */
    lVar5 = FUN_008ad5b4(lVar5 + 0x20,&local_60);
    lVar8 = *(long *)(lVar5 + 8);
    *(undefined8 *)(lVar5 + 8) = uVar6;
    if (*(int *)(lVar8 + -4) != 0) {
      pvVar12 = (void *)(lVar8 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar3 == 1) {
        operator_delete__(pvVar12);
      }
    }
    param_2 = param_2 + 0x20;
    local_a8 = &DAT_002984e6;
    local_a0 = 4;
                    /* try { // try from 00de1e20 to 00de1e2b has its CatchHandler @ 00de227c */
    lVar5 = FUN_008f6710(param_2,&local_a8);
    if (**(char **)(lVar5 + 8) == '1') {
      local_b8 = "Subscription-State";
      local_b0 = 0x12;
                    /* try { // try from 00de1e50 to 00de1e5b has its CatchHandler @ 00de2234 */
      lVar5 = FUN_0081a9b4(lVar4,&local_b8);
      local_60 = "active";
      local_58 = 6;
                    /* try { // try from 00de1e74 to 00de1e7b has its CatchHandler @ 00de222c */
      uVar6 = FUN_0121b4a8(&local_60);
      local_58 = 5;
      local_60 = "state";
                    /* try { // try from 00de1e98 to 00de1e9f has its CatchHandler @ 00de2228 */
      lVar5 = FUN_008ad5b4(lVar5 + 0x20,&local_60);
    }
    else {
      local_c8 = "Subscription-State";
      local_c0 = 0x12;
                    /* try { // try from 00de1eac to 00de1eb7 has its CatchHandler @ 00de2220 */
      lVar5 = FUN_0081a9b4(lVar4,&local_c8);
      local_60 = "terminated";
      local_58 = 10;
                    /* try { // try from 00de1ed0 to 00de1ed7 has its CatchHandler @ 00de2218 */
      uVar6 = FUN_0121b4a8(&local_60);
      local_58 = 5;
      local_60 = "state";
                    /* try { // try from 00de1ef4 to 00de1efb has its CatchHandler @ 00de2214 */
      lVar5 = FUN_008ad5b4(lVar5 + 0x20,&local_60);
    }
    lVar8 = *(long *)(lVar5 + 8);
    *(undefined8 *)(lVar5 + 8) = uVar6;
    if (*(int *)(lVar8 + -4) != 0) {
      pvVar12 = (void *)(lVar8 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar3 == 1) {
        operator_delete__(pvVar12);
      }
    }
    local_d0 = 0xc;
    local_d8 = "Content-Type";
                    /* try { // try from 00de1f6c to 00de1f77 has its CatchHandler @ 00de2274 */
    lVar4 = FUN_0081a9b4(lVar4,&local_d8);
    local_60 = "message/sipfrag";
    local_58 = 0xf;
                    /* try { // try from 00de1f90 to 00de1f97 has its CatchHandler @ 00de226c */
    uVar6 = FUN_0121b4a8(&local_60);
    local_58 = 4;
    local_60 = "type";
                    /* try { // try from 00de1fb4 to 00de1fbb has its CatchHandler @ 00de2258 */
    lVar4 = FUN_008ad5b4(lVar4 + 0x20,&local_60);
    lVar5 = *(long *)(lVar4 + 8);
    *(undefined8 *)(lVar4 + 8) = uVar6;
    if (*(int *)(lVar5 + -4) != 0) {
      pvVar12 = (void *)(lVar5 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar3 == 1) {
        operator_delete__(pvVar12);
      }
    }
    local_e0 = 7;
    local_e8 = "version";
                    /* try { // try from 00de202c to 00de2063 has its CatchHandler @ 00de2304 */
    lVar4 = FUN_008f6710(param_2,&local_e8);
    pcVar9 = *(char **)(lVar4 + 8);
    local_60 = "";
    if (pcVar9 != (char *)0x0) {
      local_60 = pcVar9;
    }
    local_58 = *(undefined4 *)(pcVar9 + -4);
    FUN_0121c414(auStack_78,&local_60);
    local_f0 = 1;
    local_f8 = &DAT_0027a833;
                    /* try { // try from 00de2078 to 00de2083 has its CatchHandler @ 00de2254 */
    uVar6 = FUN_0121d03c(auStack_78,&local_f8);
    local_118 = &DAT_002984e6;
    local_110 = 4;
                    /* try { // try from 00de2094 to 00de20c3 has its CatchHandler @ 00de22e8 */
    lVar4 = FUN_008f6710(param_2,&local_118);
    puVar10 = *(undefined4 **)(lVar4 + 8);
    local_108 = &DAT_002bc31a;
    if (puVar10 != (undefined4 *)0x0) {
      local_108 = puVar10;
    }
    local_100 = puVar10[-1];
    uVar6 = FUN_0121d03c(uVar6,&local_108);
    local_128 = &DAT_0027a833;
    local_120 = 1;
                    /* try { // try from 00de20d0 to 00de20d7 has its CatchHandler @ 00de2250 */
    uVar6 = FUN_0121d03c(uVar6,&local_128);
    local_148 = "phrase";
    local_140 = 6;
                    /* try { // try from 00de20f0 to 00de211f has its CatchHandler @ 00de22e4 */
    lVar4 = FUN_008f6710(param_2,&local_148);
    puVar10 = *(undefined4 **)(lVar4 + 8);
    local_138 = &DAT_002bc31a;
    if (puVar10 != (undefined4 *)0x0) {
      local_138 = puVar10;
    }
    local_130 = puVar10[-1];
    uVar6 = FUN_0121d03c(uVar6,&local_138);
    local_150 = 2;
    local_158 = &DAT_00273027;
                    /* try { // try from 00de2134 to 00de213b has its CatchHandler @ 00de224c */
    uVar6 = FUN_0121d03c(uVar6,&local_158);
    local_160 = 4;
    local_168 = &DAT_0029a3d5;
                    /* try { // try from 00de215c to 00de216f has its CatchHandler @ 00de22e0 */
    lVar4 = FUN_0081a9b4((long)local_68 + 0x10,&local_168);
    uVar6 = FUN_0121b69c(uVar6);
    lVar5 = *(long *)(lVar4 + 8);
    *(undefined8 *)(lVar4 + 8) = uVar6;
    if (*(int *)(lVar5 + -4) != 0) {
      pvVar12 = (void *)(lVar5 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar3 == 1) {
        operator_delete__(pvVar12);
      }
    }
    FUN_0121c4d4(auStack_78);
    local_170 = local_68;
    local_68 = (void *)0x0;
                    /* try { // try from 00de21b4 to 00de21bf has its CatchHandler @ 00de223c */
    FUN_00dda380(param_1,&local_170);
    pvVar12 = local_170;
    if (local_170 != (void *)0x0) {
      FUN_0122c6f4(local_170);
      operator_delete(pvVar12);
    }
    pvVar12 = local_68;
    local_170 = (void *)0xffffffffffffffff;
    if (local_68 != (void *)0x0) {
      FUN_0122c6f4(local_68);
      operator_delete(pvVar12);
    }
  }
  return;
}

