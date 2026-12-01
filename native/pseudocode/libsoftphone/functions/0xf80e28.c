// rea decompile_all
// name: FUN_00f80e28
// address: 0xf80e28
// body: available
// range: 0xf80e28-0xf810fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00f80e28(uint param_1,long param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  uint *puVar9;
  
  if (param_2 == 0) {
    return 0;
  }
  param_1 = ~param_1;
  if (param_3 != 0) {
    lVar7 = 0;
    uVar5 = param_3 - 0x20;
    do {
      uVar8 = (ulong)param_1;
      puVar3 = (uint *)(param_2 + lVar7);
      if (((ulong)puVar3 & 3) == 0) {
        uVar6 = (ulong)param_3 - lVar7;
        uVar4 = (uint)uVar6;
        if (0x1f < uVar4) {
          do {
            uVar2 = (int)uVar6 - 0x20;
            uVar6 = (ulong)uVar2;
            uVar4 = *puVar3 ^ (uint)uVar8;
            uVar4 = puVar3[1] ^
                    (uint)*(undefined8 *)(&DAT_002f7df8 + (ulong)(uVar4 >> 8 & 0xff) * 8) ^
                    (uint)*(undefined8 *)(&DAT_002f85f8 + (ulong)(uVar4 & 0xff) * 8) ^
                    (uint)*(undefined8 *)(&DAT_002f75f8 + (ulong)(uVar4 >> 0x10 & 0xff) * 8) ^
                    (uint)*(undefined8 *)(&DAT_002f6df8 + (ulong)(uVar4 >> 0x18) * 8);
            uVar4 = puVar3[2] ^
                    (uint)*(undefined8 *)(&DAT_002f7df8 + (ulong)(uVar4 >> 8 & 0xff) * 8) ^
                    (uint)*(undefined8 *)(&DAT_002f85f8 + (ulong)(uVar4 & 0xff) * 8) ^
                    (uint)*(undefined8 *)(&DAT_002f75f8 + (ulong)(uVar4 >> 0x10 & 0xff) * 8) ^
                    (uint)*(undefined8 *)(&DAT_002f6df8 + (ulong)(uVar4 >> 0x18) * 8);
            uVar4 = puVar3[3] ^
                    (uint)*(undefined8 *)(&DAT_002f7df8 + (ulong)(uVar4 >> 8 & 0xff) * 8) ^
                    (uint)*(undefined8 *)(&DAT_002f85f8 + (ulong)(uVar4 & 0xff) * 8) ^
                    (uint)*(undefined8 *)(&DAT_002f75f8 + (ulong)(uVar4 >> 0x10 & 0xff) * 8) ^
                    (uint)*(undefined8 *)(&DAT_002f6df8 + (ulong)(uVar4 >> 0x18) * 8);
            uVar4 = puVar3[4] ^
                    (uint)*(undefined8 *)(&DAT_002f7df8 + (ulong)(uVar4 >> 8 & 0xff) * 8) ^
                    (uint)*(undefined8 *)(&DAT_002f85f8 + (ulong)(uVar4 & 0xff) * 8) ^
                    (uint)*(undefined8 *)(&DAT_002f75f8 + (ulong)(uVar4 >> 0x10 & 0xff) * 8) ^
                    (uint)*(undefined8 *)(&DAT_002f6df8 + (ulong)(uVar4 >> 0x18) * 8);
            uVar4 = puVar3[5] ^
                    (uint)*(undefined8 *)(&DAT_002f7df8 + (ulong)(uVar4 >> 8 & 0xff) * 8) ^
                    (uint)*(undefined8 *)(&DAT_002f85f8 + (ulong)(uVar4 & 0xff) * 8) ^
                    (uint)*(undefined8 *)(&DAT_002f75f8 + (ulong)(uVar4 >> 0x10 & 0xff) * 8) ^
                    (uint)*(undefined8 *)(&DAT_002f6df8 + (ulong)(uVar4 >> 0x18) * 8);
            puVar9 = puVar3 + 6;
            puVar1 = puVar3 + 7;
            puVar3 = puVar3 + 8;
            uVar4 = *puVar9 ^ (uint)*(undefined8 *)(&DAT_002f7df8 + (ulong)(uVar4 >> 8 & 0xff) * 8)
                              ^ (uint)*(undefined8 *)(&DAT_002f85f8 + (ulong)(uVar4 & 0xff) * 8) ^
                              (uint)*(undefined8 *)
                                     (&DAT_002f75f8 + (ulong)(uVar4 >> 0x10 & 0xff) * 8) ^
                              (uint)*(undefined8 *)(&DAT_002f6df8 + (ulong)(uVar4 >> 0x18) * 8);
            uVar4 = *puVar1 ^ (uint)*(undefined8 *)(&DAT_002f7df8 + (ulong)(uVar4 >> 8 & 0xff) * 8)
                              ^ (uint)*(undefined8 *)(&DAT_002f85f8 + (ulong)(uVar4 & 0xff) * 8) ^
                              (uint)*(undefined8 *)
                                     (&DAT_002f75f8 + (ulong)(uVar4 >> 0x10 & 0xff) * 8) ^
                              (uint)*(undefined8 *)(&DAT_002f6df8 + (ulong)(uVar4 >> 0x18) * 8);
            uVar8 = *(ulong *)(&DAT_002f7df8 + (ulong)(uVar4 >> 8 & 0xff) * 8) ^
                    *(ulong *)(&DAT_002f85f8 + (ulong)(uVar4 & 0xff) * 8) ^
                    *(ulong *)(&DAT_002f75f8 + (ulong)(uVar4 >> 0x10 & 0xff) * 8) ^
                    *(ulong *)(&DAT_002f6df8 + (ulong)(uVar4 >> 0x18) * 8);
          } while (0x1f < uVar2);
          puVar3 = (uint *)(param_2 + ((ulong)uVar5 & 0xffffffe0) + lVar7 + 0x20);
          uVar4 = (param_3 - 0x20) - (int)lVar7 & 0x1f;
          uVar6 = (ulong)uVar4;
        }
        if (uVar4 < 4) {
          param_1 = (uint)uVar8;
          uVar5 = (uint)uVar6;
        }
        else {
          puVar9 = puVar3;
          do {
            uVar2 = (int)uVar6 - 4;
            uVar6 = (ulong)uVar2;
            uVar5 = *puVar9 ^ (uint)uVar8;
            uVar8 = *(ulong *)(&DAT_002f7df8 + (ulong)(uVar5 >> 8 & 0xff) * 8) ^
                    *(ulong *)(&DAT_002f85f8 + (ulong)(uVar5 & 0xff) * 8) ^
                    *(ulong *)(&DAT_002f75f8 + (ulong)(uVar5 >> 0x10 & 0xff) * 8) ^
                    *(ulong *)(&DAT_002f6df8 + (ulong)(uVar5 >> 0x18) * 8);
            param_1 = (uint)uVar8;
            puVar9 = puVar9 + 1;
          } while (3 < uVar2);
          puVar3 = puVar3 + ((uVar4 - 4 >> 2) + 1);
          uVar5 = uVar4 - 4 & 3;
          uVar6 = (ulong)uVar5;
        }
        while (uVar5 != 0) {
          uVar5 = (int)uVar6 - 1;
          uVar6 = (ulong)uVar5;
          param_1 = (uint)*(undefined8 *)
                           (&DAT_002f6df8 + (ulong)((uint)uVar8 & 0xff ^ (uint)(byte)*puVar3) * 8) ^
                    (uint)uVar8 >> 8;
          uVar8 = (ulong)param_1;
          puVar3 = (uint *)((long)puVar3 + 1);
        }
        break;
      }
      lVar7 = lVar7 + 1;
      uVar5 = uVar5 - 1;
      param_1 = (uint)*(undefined8 *)
                       (&DAT_002f6df8 + (ulong)(param_1 & 0xff ^ (uint)(byte)*puVar3) * 8) ^
                param_1 >> 8;
    } while (param_3 != (uint)lVar7);
  }
  return ~param_1;
}

