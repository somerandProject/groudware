// rea decompile_all
// name: FUN_00b02bd8
// address: 0xb02bd8
// body: available
// range: 0xb02bd8-0xb02cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b02bd8(undefined8 param_1,long *param_2,long *param_3)

{
  bool bVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long local_b0;
  long lStack_a8;
  undefined8 *local_a0;
  undefined4 local_98;
  long local_90;
  undefined4 local_88;
  long local_80;
  long lStack_78;
  undefined8 *local_70;
  undefined4 local_68;
  byte bStack_61;
  undefined8 local_60 [2];
  
  uVar6 = *(uint *)(param_3 + 1);
  puVar4 = (undefined8 *)*param_3;
  local_60[0] = 0;
  local_60[1] = 0;
  if (0xf < (int)uVar6) {
    puVar5 = puVar4;
    uVar7 = uVar6;
    do {
      lStack_78 = param_2[1];
      local_80 = *param_2;
      local_68 = 0x10;
      local_70 = local_60;
      FUN_01049fac(param_1,&local_70,&local_80);
      uVar9 = puVar5[1];
      uVar8 = *puVar5;
      uVar6 = uVar7 - 0x10;
      puVar4 = puVar5 + 2;
      puVar5[1] = CONCAT17((byte)((ulong)uVar9 >> 0x38) ^ (byte)((ulong)local_60[1] >> 0x38),
                           CONCAT16((byte)((ulong)uVar9 >> 0x30) ^
                                    (byte)((ulong)local_60[1] >> 0x30),
                                    CONCAT15((byte)((ulong)uVar9 >> 0x28) ^
                                             (byte)((ulong)local_60[1] >> 0x28),
                                             CONCAT14((byte)((ulong)uVar9 >> 0x20) ^
                                                      (byte)((ulong)local_60[1] >> 0x20),
                                                      CONCAT13((byte)((ulong)uVar9 >> 0x18) ^
                                                               (byte)((ulong)local_60[1] >> 0x18),
                                                               CONCAT12((byte)((ulong)uVar9 >> 0x10)
                                                                        ^ (byte)((ulong)local_60[1]
                                                                                >> 0x10),
                                                                        CONCAT11((byte)((ulong)uVar9
                                                                                       >> 8) ^
                                                                                 (byte)((ulong)
                                                  local_60[1] >> 8),(byte)uVar9 ^ (byte)local_60[1])
                                                  ))))));
      *puVar5 = CONCAT17((byte)((ulong)uVar8 >> 0x38) ^ (byte)((ulong)local_60[0] >> 0x38),
                         CONCAT16((byte)((ulong)uVar8 >> 0x30) ^ (byte)((ulong)local_60[0] >> 0x30),
                                  CONCAT15((byte)((ulong)uVar8 >> 0x28) ^
                                           (byte)((ulong)local_60[0] >> 0x28),
                                           CONCAT14((byte)((ulong)uVar8 >> 0x20) ^
                                                    (byte)((ulong)local_60[0] >> 0x20),
                                                    CONCAT13((byte)((ulong)uVar8 >> 0x18) ^
                                                             (byte)((ulong)local_60[0] >> 0x18),
                                                             CONCAT12((byte)((ulong)uVar8 >> 0x10) ^
                                                                      (byte)((ulong)local_60[0] >>
                                                                            0x10),
                                                                      CONCAT11((byte)((ulong)uVar8
                                                                                     >> 8) ^
                                                                               (byte)((ulong)
                                                  local_60[0] >> 8),(byte)uVar8 ^ (byte)local_60[0])
                                                  ))))));
      local_88 = 4;
      local_90 = (long)(int)param_2[1] + *param_2 + -4;
      FUN_0104a9f4(&local_90);
      bVar1 = 0x1f < uVar7;
      puVar5 = puVar4;
      uVar7 = uVar6;
    } while (bVar1);
  }
  if (uVar6 != 0) {
    lStack_a8 = param_2[1];
    local_b0 = *param_2;
    local_98 = 0x10;
    local_a0 = local_60;
    FUN_01049fac(param_1,&local_a0,&local_b0);
    pbVar2 = (byte *)((long)local_60 + (long)(int)uVar6 + -1);
    pbVar3 = (byte *)((long)puVar4 + (long)(int)uVar6 + -1);
    do {
      uVar6 = uVar6 - 1;
      *pbVar3 = *pbVar3 ^ *pbVar2;
      pbVar2 = pbVar2 + -1;
      pbVar3 = pbVar3 + -1;
    } while (uVar6 != 0);
  }
  return;
}

