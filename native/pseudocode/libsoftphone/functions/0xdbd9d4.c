// rea decompile_all
// name: FUN_00dbd9d4
// address: 0xdbd9d4
// body: available
// range: 0xdbd9d4-0xdbdd6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00dbd9d4(long param_1,undefined8 *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  char *local_1d0;
  undefined4 local_1c8;
  undefined1 auStack_1c0 [16];
  undefined8 local_1b0;
  undefined6 uStack_1a8;
  undefined2 uStack_1a2;
  undefined6 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined4 local_178 [2];
  undefined1 auStack_170 [32];
  undefined1 auStack_150 [8];
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [24];
  char *local_110;
  undefined4 local_108;
  undefined4 local_fc;
  undefined1 auStack_f8 [16];
  undefined8 local_e8;
  undefined6 uStack_e0;
  undefined2 uStack_da;
  undefined4 uStack_d8;
  undefined2 uStack_d4;
  undefined1 auStack_d0 [16];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  char *local_88;
  undefined4 local_80;
  long local_78;
  uint local_70;
  
  lVar8 = DAT_014693a0;
  *(undefined8 *)(param_1 + 0xa4) = *param_2;
  (**(code **)(**(long **)(*(long *)(lVar8 + 0x118) + 0x1fbU & 0xfffffffffffffff8) + 0x10))
            (&local_78);
  local_80 = 7;
  local_88 = "8.8.8.8";
                    /* try { // try from 00dbda60 to 00dbda6f has its CatchHandler @ 00dbdd9c */
  FUN_010a4c58(local_178,&local_88,0);
  plVar4 = *(long **)(param_1 + 0xe0);
  uStack_a0 = 0;
  local_98 = (long *)0x0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  local_a1 = 0;
  uStack_b0 = 0;
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 00dbda90 to 00dbda97 has its CatchHandler @ 00dbdd74 */
    local_98 = (long *)(**(code **)(*plVar4 + 8))(plVar4,&local_c0);
  }
                    /* try { // try from 00dbdaa4 to 00dbdab3 has its CatchHandler @ 00dbdd7c */
  FUN_00b9ba98(&local_78,param_2 + 1,param_2 + 6,local_178,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 00dbdac4 to 00dbdacb has its CatchHandler @ 00dbdd70 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  FUN_0121c4d4(auStack_150);
  FUN_0121c4d4(local_178);
  if (local_70 != 0) {
    lVar9 = local_78 + (long)(int)local_70 * 0x58;
    lVar8 = local_78;
    do {
                    /* try { // try from 00dbdb58 to 00dbdb67 has its CatchHandler @ 00dbddf8 */
      FUN_0121c350(auStack_f8,lVar8 + 0x10,0,0x7fffffff);
      local_e8 = *(undefined8 *)(lVar8 + 0x20);
      uVar5 = *(undefined8 *)(lVar8 + 0x2e);
      uStack_e0 = (undefined6)*(undefined8 *)(lVar8 + 0x28);
      uStack_da = (undefined2)uVar5;
      uStack_d8 = (undefined4)((ulong)uVar5 >> 0x10);
      uStack_d4 = (undefined2)((ulong)uVar5 >> 0x30);
                    /* try { // try from 00dbdb7c to 00dbdb8b has its CatchHandler @ 00dbddf0 */
      FUN_0121c350(auStack_d0,lVar8 + 0x38,0,0x7fffffff);
      uStack_d4 = *(undefined2 *)(param_2 + 5);
                    /* try { // try from 00dbdb94 to 00dbdba3 has its CatchHandler @ 00dbddec */
      local_fc = FUN_00dbde24(param_1,auStack_f8,param_3);
      local_178[0] = *(undefined4 *)(param_1 + 0x138);
      local_110 = "created RTP socket %{} for iface %{} - sockCount=%{}\n";
      local_108 = 0x35;
                    /* try { // try from 00dbdbc4 to 00dbdbd7 has its CatchHandler @ 00dbdde8 */
      FUN_00dbe0c0(&local_110,&local_fc,lVar8,local_178);
      uVar2 = local_fc;
      if (*param_3 == 0) {
                    /* try { // try from 00dbdc1c to 00dbdc27 has its CatchHandler @ 00dbdde4 */
        FUN_010ffa64(auStack_188,lVar8);
        iVar1 = *(int *)(lVar8 + 0x4c);
        bVar3 = false;
        if ((iVar1 != 2) && (iVar1 != 5)) {
          if (iVar1 == 4) {
            bVar3 = true;
          }
          else {
            if (local_70 == 0) {
              uVar6 = 0;
            }
            else {
              uVar6 = 0;
              piVar7 = (int *)(local_78 + 0x4c);
              do {
                if (*piVar7 == 4) goto LAB_00dbdc8c;
                uVar6 = uVar6 + 1;
                piVar7 = piVar7 + 0x16;
              } while (local_70 != uVar6);
              uVar6 = (ulong)local_70;
            }
LAB_00dbdc8c:
            bVar3 = (uint)uVar6 != local_70;
          }
        }
                    /* try { // try from 00dbdc94 to 00dbdca7 has its CatchHandler @ 00dbddd4 */
        FUN_0121c350(auStack_1c0,auStack_f8,0,0x7fffffff);
        uStack_1a8 = uStack_e0;
        local_1b0 = local_e8;
        uStack_1a2 = uStack_da;
        uStack_1a0 = (undefined6)(CONCAT26(uStack_d4,CONCAT42(uStack_d8,uStack_da)) >> 0x10);
                    /* try { // try from 00dbdcb8 to 00dbdccb has its CatchHandler @ 00dbddc4 */
        FUN_0121c350(auStack_198,auStack_d0,0,0x7fffffff);
                    /* try { // try from 00dbdccc to 00dbdce7 has its CatchHandler @ 00dbddb4 */
        FUN_00dbe168(local_178,uVar2,auStack_188,bVar3,auStack_1c0,lVar8);
                    /* try { // try from 00dbdce8 to 00dbdcf3 has its CatchHandler @ 00dbdda4 */
        FUN_00dc0d54(param_1 + 0x130,local_178);
        FUN_0121c4d4(auStack_128);
        FUN_0121c4d4(auStack_138);
        FUN_0121c4d4(auStack_148);
        FUN_0121c4d4(auStack_170);
        FUN_0121c4d4(auStack_198);
        FUN_0121c4d4(auStack_1c0);
        FUN_0121c4d4(auStack_188);
      }
      else {
        local_1d0 = "failed to create socket for interface %{}, bind address %{}, error %{}\n";
        local_1c8 = 0x47;
                    /* try { // try from 00dbdbf4 to 00dbdc13 has its CatchHandler @ 00dbde00 */
        FUN_00cffb70(local_178,param_3);
        FUN_00dbe284(&local_1d0,lVar8,auStack_f8,local_178);
      }
      FUN_0121c4d4(auStack_d0);
      FUN_0121c4d4(auStack_f8);
      lVar8 = lVar8 + 0x58;
    } while (lVar8 != lVar9);
  }
  bVar3 = *(int *)(param_1 + 0x138) == 0;
  *param_3 = (uint)bVar3;
  FUN_007ccbcc(&local_78);
  return !bVar3;
}

