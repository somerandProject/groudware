// rea decompile_all
// name: FUN_00fd7d64
// address: 0xfd7d64
// body: available
// range: 0xfd7d64-0xfd7f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00fd7eb4) */

undefined8 FUN_00fd7d64(undefined1 *param_1,uint param_2,uint param_3,char param_4)

{
  uint uVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined8 uVar4;
  uint *puVar5;
  ulong uVar6;
  long lVar7;
  undefined1 auStack_80 [22];
  ushort local_6a;
  
  if (param_4 == '\x04') {
    uVar1 = **(uint **)(param_1 + 0x50);
    uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
    if ((uVar1 >> 0x10 | uVar1 << 0x10) == param_2) {
      uVar1 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8;
      **(uint **)(param_1 + 0x50) = uVar1 >> 0x10 | uVar1 << 0x10;
      return 0;
    }
    uVar4 = 0xdb4c;
  }
  else {
    uVar2 = *param_1;
    FUN_00fcf99c(param_1);
    uVar3 = *(ushort *)(param_1 + 0x12);
    if (uVar3 != 0) {
      lVar7 = 0;
      uVar6 = 0;
      do {
        puVar5 = (uint *)(*(long *)(param_1 + 0x50) +
                         (ulong)(CONCAT11(*(undefined1 *)(*(long *)(param_1 + 0x60) + lVar7),
                                          ((undefined1 *)(*(long *)(param_1 + 0x60) + lVar7))[1]) &
                                *(ushort *)(param_1 + 0x14)));
        if (param_4 == '\x03') {
          FUN_00fd60ac(param_1,puVar5,auStack_80);
          if ((((ulong)local_6a != 0) &&
              (puVar5 = (uint *)((long)puVar5 + (ulong)local_6a),
              (long)puVar5 + 3U <= *(long *)(param_1 + 0x50) + (ulong)*(ushort *)(param_1 + 0x14)))
             && (uVar1 = (*puVar5 & 0xff00ff00) >> 8 | (*puVar5 & 0xff00ff) << 8,
                (uVar1 >> 0x10 | uVar1 << 0x10) == param_2)) {
            uVar1 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8;
            *puVar5 = uVar1 >> 0x10 | uVar1 << 0x10;
            if ((uint)uVar3 != (uint)uVar6) goto LAB_00fd7ef8;
            goto LAB_00fd7f04;
          }
        }
        else {
          uVar1 = (*puVar5 & 0xff00ff00) >> 8 | (*puVar5 & 0xff00ff) << 8;
          if ((uVar1 >> 0x10 | uVar1 << 0x10) == param_2) {
            uVar1 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8;
            *puVar5 = uVar1 >> 0x10 | uVar1 << 0x10;
            if ((uint)uVar6 != (uint)uVar3) goto LAB_00fd7ef8;
            break;
          }
        }
        uVar6 = uVar6 + 1;
        lVar7 = lVar7 + 2;
      } while (uVar3 != uVar6);
    }
    if ((param_4 == '\x05') &&
       (puVar5 = (uint *)((ulong)(byte)param_1[6] + *(long *)(param_1 + 0x50) + 8), uVar1 = *puVar5,
       uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8,
       (uVar1 >> 0x10 | uVar1 << 0x10) == param_2)) {
      uVar1 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8;
      *puVar5 = uVar1 >> 0x10 | uVar1 << 0x10;
LAB_00fd7ef8:
      *param_1 = uVar2;
      return 0;
    }
LAB_00fd7f04:
    uVar4 = 0xdb6e;
  }
  FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",uVar4,
               "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
  return 0xb;
}

