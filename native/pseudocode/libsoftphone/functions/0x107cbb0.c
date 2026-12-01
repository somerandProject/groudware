// rea decompile_all
// name: FUN_0107cbb0
// address: 0x107cbb0
// body: available
// range: 0x107cbb0-0x107cc7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0107cbb0(long *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_140 [208];
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  pthread_mutex_t *local_28;
  
  FUN_0132b0e0(&local_28,&DAT_0146bb08);
  lVar3 = (long)DAT_0146bb38;
  lVar4 = lVar3 << 0x20;
  lVar5 = lVar3;
  do {
    if (lVar5 == 0) goto LAB_0107cc10;
    lVar1 = lVar5 * 8;
    lVar5 = lVar5 + -1;
    lVar4 = lVar4 + -0x100000000;
  } while (*(long **)(DAT_0146bb30 + -8 + lVar1) != param_1);
  lVar3 = lVar4 >> 0x20;
LAB_0107cc10:
  *(undefined8 *)(DAT_0146bb30 + lVar3 * 8) = 0;
  FUN_0108dba4(auStack_140);
  uStack_68 = 0x100;
  local_70 = &DAT_0147bac0;
  FUN_01087284(auStack_140,&local_70);
  FUN_0108dde0(&local_70,auStack_140);
  FUN_0108dd08(auStack_140);
  lVar4 = *param_1;
  uVar7 = *(undefined8 *)(lVar4 + 0x34);
  uVar6 = *(undefined8 *)(lVar4 + 0x2c);
  *(ulong *)(lVar4 + 0x34) =
       CONCAT17((byte)((ulong)uVar7 >> 0x38) ^ (byte)((uint)uStack_64 >> 0x18),
                CONCAT16((byte)((ulong)uVar7 >> 0x30) ^ (byte)((uint)uStack_64 >> 0x10),
                         CONCAT15((byte)((ulong)uVar7 >> 0x28) ^ (byte)((uint)uStack_64 >> 8),
                                  CONCAT14((byte)((ulong)uVar7 >> 0x20) ^ (byte)uStack_64,
                                           CONCAT13((byte)((ulong)uVar7 >> 0x18) ^
                                                    (byte)((uint)uStack_68 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar7 >> 0x10) ^
                                                             (byte)((uint)uStack_68 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar7 >> 8) ^
                                                                      (byte)((uint)uStack_68 >> 8),
                                                                      (byte)uVar7 ^ (byte)uStack_68)
                                                            ))))));
  *(ulong *)(lVar4 + 0x2c) =
       CONCAT17((byte)((ulong)uVar6 >> 0x38) ^ (byte)((ulong)local_70 >> 0x38),
                CONCAT16((byte)((ulong)uVar6 >> 0x30) ^ (byte)((ulong)local_70 >> 0x30),
                         CONCAT15((byte)((ulong)uVar6 >> 0x28) ^ (byte)((ulong)local_70 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar6 >> 0x20) ^
                                           (byte)((ulong)local_70 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar6 >> 0x18) ^
                                                    (byte)((ulong)local_70 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar6 >> 0x10) ^
                                                             (byte)((ulong)local_70 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar6 >> 8) ^
                                                                      (byte)((ulong)local_70 >> 8),
                                                                      (byte)uVar6 ^ (byte)local_70))
                                                   )))));
                    /* try { // try from 0107cc68 to 0107cc6b has its CatchHandler @ 0107cc7c */
  iVar2 = pthread_mutex_unlock(local_28);
  return iVar2;
}

