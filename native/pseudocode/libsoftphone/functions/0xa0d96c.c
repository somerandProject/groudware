// rea decompile_all
// name: FUN_00a0d96c
// address: 0xa0d96c
// body: available
// range: 0xa0d96c-0xa0dc5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0d96c(undefined8 *param_1,long param_2)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  undefined8 uVar10;
  char *pcVar11;
  undefined4 *puVar12;
  char *local_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [32];
  char *local_d0;
  undefined4 local_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  puVar12 = *(undefined4 **)(*(long *)(param_2 + 0x308) + 0x58);
  local_68 = *(undefined4 *)(*(long *)(param_2 + 0x308) + 0x60);
  local_70 = &DAT_002bc31a;
  if (puVar12 != (undefined4 *)0x0) {
    local_70 = puVar12;
  }
  lVar9 = FUN_009cd33c(*(undefined8 *)(*(long *)(param_2 + 0x38) + 0x128),&local_70);
  if (lVar9 != 0) {
    plVar1 = (long *)(lVar9 + 0x10);
    local_d0 = "sipRegistrationState";
    local_c8 = 0x14;
    iVar7 = FUN_0122bc3c(plVar1,&local_d0,0xffffffff);
    if (iVar7 != -1) {
      FUN_00e08da0(&local_d0);
      local_60 = "sipRegistrationState";
      local_58 = 0x14;
                    /* try { // try from 00a0da04 to 00a0da37 has its CatchHandler @ 00a0dc98 */
      uVar8 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
      if (((int)uVar8 < 0) || (lVar9 = *(long *)(*plVar1 + (ulong)uVar8 * 8), lVar9 == 0)) {
        lVar9 = FUN_0122c33c();
      }
      FUN_0122c3d4(auStack_100,lVar9);
      local_110 = "rinstance";
      local_108 = 9;
                    /* try { // try from 00a0da50 to 00a0da7f has its CatchHandler @ 00a0dc88 */
      lVar9 = FUN_0081a9b4(auStack_f0,&local_110);
      pcVar11 = *(char **)(lVar9 + 8);
      local_60 = "";
      if (pcVar11 != (char *)0x0) {
        local_60 = pcVar11;
      }
      local_58 = *(undefined4 *)(pcVar11 + -4);
      FUN_0121cc9c(&local_d0,&local_60);
      local_118 = 6;
      local_120 = "callId";
                    /* try { // try from 00a0da94 to 00a0dac7 has its CatchHandler @ 00a0dc84 */
      lVar9 = FUN_0081a9b4(auStack_f0,&local_120);
      pcVar11 = *(char **)(lVar9 + 8);
      local_60 = "";
      if (pcVar11 != (char *)0x0) {
        local_60 = pcVar11;
      }
      local_58 = *(undefined4 *)(pcVar11 + -4);
      FUN_0121cc9c(auStack_c0,&local_60);
      local_128 = 5;
      local_130 = "seqNo";
                    /* try { // try from 00a0dadc to 00a0db0f has its CatchHandler @ 00a0dc80 */
      lVar9 = FUN_0081a9b4(auStack_f0,&local_130);
      pcVar11 = *(char **)(lVar9 + 8);
      local_60 = "";
      if (pcVar11 != (char *)0x0) {
        local_60 = pcVar11;
      }
      local_58 = *(undefined4 *)(pcVar11 + -4);
      FUN_0121cc9c(auStack_b0,&local_60);
      local_168 = 0xc;
      local_170 = "Contact-List";
                    /* try { // try from 00a0db24 to 00a0db3b has its CatchHandler @ 00a0dc7c */
      uVar10 = FUN_0081a9b4(auStack_f0,&local_170);
      FUN_0122c3d4(&local_160,uVar10);
      uVar6 = local_78;
      uVar5 = local_80;
      uVar4 = local_88;
      uVar3 = local_90;
      uVar2 = uStack_98;
      uVar10 = local_a0;
      uStack_98 = uStack_158;
      local_a0 = local_160;
      uStack_158 = uVar2;
      local_160 = uVar10;
      local_90 = local_150;
      local_150 = uVar3;
      local_88 = local_148;
      local_148 = uVar4;
      local_80 = local_140;
      local_140 = uVar5;
      local_78 = local_138;
      local_138 = uVar6;
      FUN_0122c6f4(&local_160);
      FUN_0122c6f4(auStack_100);
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined1 *)((long)param_1 + 0xc) = 0;
      *param_1 = (undefined1 *)((long)param_1 + 0xc);
      FUN_0121c688(param_1,&local_d0);
      *(undefined4 *)(param_1 + 3) = 0;
      *(undefined1 *)((long)param_1 + 0x1c) = 0;
      param_1[2] = (undefined1 *)((long)param_1 + 0x1c);
      FUN_0121c688(param_1 + 2,auStack_c0);
      *(undefined1 *)((long)param_1 + 0x2c) = 0;
      param_1[4] = (undefined1 *)((long)param_1 + 0x2c);
      *(undefined4 *)(param_1 + 5) = 0;
      FUN_0121c688(param_1 + 4,auStack_b0);
                    /* try { // try from 00a0dc0c to 00a0dc13 has its CatchHandler @ 00a0dc5c */
      FUN_0122c4d0(param_1 + 6,&local_a0);
      FUN_0122c6f4(&local_a0);
      FUN_0121c4d4(auStack_b0);
      FUN_0121c4d4(auStack_c0);
      FUN_0121c4d4(&local_d0);
      return;
    }
  }
  FUN_00e08da0(param_1);
  return;
}

