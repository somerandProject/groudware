// rea decompile_all
// name: FUN_0107ca54
// address: 0x107ca54
// body: available
// range: 0x107ca54-0x107cb8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0107ca54(long *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_160 [208];
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined *local_48;
  undefined4 local_40;
  pthread_mutex_t *local_38;
  
  FUN_0132b0e0(&local_38,&DAT_0146bb08);
  if (DAT_0146bb3c == 0) {
    local_48 = &DAT_0147bac0;
    local_40 = 0x100;
                    /* try { // try from 0107ca9c to 0107caa3 has its CatchHandler @ 0107cb94 */
    FUN_0120228c(&local_48);
  }
  lVar4 = 0;
  lVar3 = (long)DAT_0146bb38;
  lVar5 = lVar3 << 0x20;
  do {
    if (-lVar4 == lVar3) goto LAB_0107caf4;
    lVar1 = lVar4 * 8;
    lVar5 = lVar5 + -0x100000000;
    lVar4 = lVar4 + -1;
  } while (*(long *)(DAT_0146bb30 + lVar3 * 8 + -8 + lVar1) != 0);
  if ((int)lVar4 == 0) {
LAB_0107caf4:
    if (DAT_0146bb38 == DAT_0146bb3c) {
                    /* try { // try from 0107cb00 to 0107cb17 has its CatchHandler @ 0107cb90 */
      FUN_0107d298(&DAT_0146bb30,lVar3,0,param_1,1);
    }
    else {
      DAT_0146bb38 = DAT_0146bb38 + 1;
      *(long **)(DAT_0146bb30 + lVar3 * 8) = param_1;
    }
  }
  else {
    *(long **)(DAT_0146bb30 + (lVar5 >> 0x1d)) = param_1;
  }
  FUN_0108dba4(auStack_160);
  local_90 = &DAT_0147bac0;
  uStack_88 = 0x100;
  FUN_01087284(auStack_160,&local_90);
  FUN_0108dde0(&local_90,auStack_160);
  FUN_0108dd08(auStack_160);
  lVar5 = *param_1;
  uVar7 = *(undefined8 *)(lVar5 + 0x34);
  uVar6 = *(undefined8 *)(lVar5 + 0x2c);
  *(ulong *)(lVar5 + 0x34) =
       CONCAT17((byte)((ulong)uVar7 >> 0x38) ^ (byte)((uint)uStack_84 >> 0x18),
                CONCAT16((byte)((ulong)uVar7 >> 0x30) ^ (byte)((uint)uStack_84 >> 0x10),
                         CONCAT15((byte)((ulong)uVar7 >> 0x28) ^ (byte)((uint)uStack_84 >> 8),
                                  CONCAT14((byte)((ulong)uVar7 >> 0x20) ^ (byte)uStack_84,
                                           CONCAT13((byte)((ulong)uVar7 >> 0x18) ^
                                                    (byte)((uint)uStack_88 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar7 >> 0x10) ^
                                                             (byte)((uint)uStack_88 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar7 >> 8) ^
                                                                      (byte)((uint)uStack_88 >> 8),
                                                                      (byte)uVar7 ^ (byte)uStack_88)
                                                            ))))));
  *(ulong *)(lVar5 + 0x2c) =
       CONCAT17((byte)((ulong)uVar6 >> 0x38) ^ (byte)((ulong)local_90 >> 0x38),
                CONCAT16((byte)((ulong)uVar6 >> 0x30) ^ (byte)((ulong)local_90 >> 0x30),
                         CONCAT15((byte)((ulong)uVar6 >> 0x28) ^ (byte)((ulong)local_90 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar6 >> 0x20) ^
                                           (byte)((ulong)local_90 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar6 >> 0x18) ^
                                                    (byte)((ulong)local_90 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar6 >> 0x10) ^
                                                             (byte)((ulong)local_90 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar6 >> 8) ^
                                                                      (byte)((ulong)local_90 >> 8),
                                                                      (byte)uVar6 ^ (byte)local_90))
                                                   )))));
                    /* try { // try from 0107cb78 to 0107cb7b has its CatchHandler @ 0107cbac */
  iVar2 = pthread_mutex_unlock(local_38);
  return iVar2;
}

