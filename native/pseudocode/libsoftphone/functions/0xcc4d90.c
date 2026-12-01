// rea decompile_all
// name: FUN_00cc4d90
// address: 0xcc4d90
// body: available
// range: 0xcc4d90-0xcc4f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cc4d90(undefined4 *param_1,undefined8 *param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  
  iVar1 = *(int *)(param_2 + 1);
  if (iVar1 == 2) {
    bVar2 = ((byte *)*param_2)[1];
    uVar3 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar3 = (uint)bVar2;
    }
    if (uVar3 == 0x6f) {
      bVar2 = *(byte *)*param_2;
      uVar3 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar3 = (uint)bVar2;
      }
      if (uVar3 == 0x6e) {
        uVar4 = 1;
LAB_00cc4e54:
        *param_1 = uVar4;
        return 1;
      }
    }
  }
  else if (iVar1 == 7) {
    pbVar5 = (byte *)*param_2;
    bVar2 = pbVar5[6];
    uVar3 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar3 = (uint)bVar2;
    }
    if (uVar3 == 0x6c) {
      bVar2 = pbVar5[5];
      uVar3 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar3 = (uint)bVar2;
      }
      if (uVar3 == 0x61) {
        bVar2 = pbVar5[4];
        uVar3 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar3 = (uint)bVar2;
        }
        if (uVar3 == 0x69) {
          bVar2 = pbVar5[3];
          uVar3 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar3 = (uint)bVar2;
          }
          if (uVar3 == 0x74) {
            bVar2 = pbVar5[2];
            uVar3 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar3 = (uint)bVar2;
            }
            if (uVar3 == 0x72) {
              bVar2 = pbVar5[1];
              uVar3 = bVar2 | 0x20;
              if (0x19 < bVar2 - 0x41) {
                uVar3 = (uint)bVar2;
              }
              if (uVar3 == 0x61) {
                bVar2 = *pbVar5;
                uVar3 = bVar2 | 0x20;
                if (0x19 < bVar2 - 0x41) {
                  uVar3 = (uint)bVar2;
                }
                if (uVar3 == 0x70) {
                  uVar4 = 2;
                  goto LAB_00cc4e54;
                }
              }
            }
          }
        }
      }
    }
  }
  else if (iVar1 == 3) {
    pbVar5 = (byte *)*param_2;
    bVar2 = pbVar5[2];
    uVar3 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar3 = (uint)bVar2;
    }
    if (uVar3 == 0x73) {
      bVar2 = pbVar5[1];
      uVar3 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar3 = (uint)bVar2;
      }
      if (uVar3 == 0x65) {
        bVar2 = *pbVar5;
        uVar4 = 0;
        uVar3 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar3 = (uint)bVar2;
        }
        if (uVar3 != 0x79) {
          return 0;
        }
        goto LAB_00cc4e54;
      }
    }
  }
  return 0;
}

