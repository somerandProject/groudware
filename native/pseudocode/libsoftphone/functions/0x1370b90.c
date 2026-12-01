// rea decompile_all
// name: FUN_01370b90
// address: 0x1370b90
// body: available
// range: 0x1370b90-0x1370dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_01370b90(long param_1,byte *param_2,long *param_3,long param_4,uint *param_5,long *param_6,
            ulong param_7,uint param_8)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint *puVar6;
  byte *pbVar7;
  ulong uVar8;
  uint uVar9;
  
  *param_3 = param_1;
  *param_6 = param_4;
  pbVar7 = (byte *)*param_3;
  if (((((param_8 >> 2 & 1) != 0) && (2 < (long)param_2 - (long)pbVar7)) && (*pbVar7 == 0xef)) &&
     ((pbVar7[1] == 0xbb && (pbVar7[2] == 0xbf)))) {
    pbVar7 = pbVar7 + 3;
    *param_3 = (long)pbVar7;
  }
  if (pbVar7 < param_2) {
    puVar6 = (uint *)*param_6;
    do {
      if (param_5 <= puVar6) {
        return 1;
      }
      bVar2 = *pbVar7;
      uVar8 = (ulong)bVar2;
      if (param_7 < uVar8) {
        return 2;
      }
      if ((char)bVar2 < '\0') {
        if (bVar2 < 0xc2) {
          return 2;
        }
        if (bVar2 < 0xe0) {
          if ((long)param_2 - (long)pbVar7 < 2) {
            return 1;
          }
          if ((pbVar7[1] & 0xc0) != 0x80) {
            return 2;
          }
          uVar8 = ((ulong)bVar2 & 0x1f) << 6 | (ulong)pbVar7[1] & 0x3f;
          if (param_7 < uVar8) {
            return 2;
          }
          pbVar7 = pbVar7 + 2;
          goto LAB_01370d20;
        }
        if (bVar2 < 0xf0) {
          if ((long)param_2 - (long)pbVar7 < 3) {
            return 1;
          }
          bVar3 = pbVar7[1];
          if (bVar2 == 0xed) {
            bVar4 = bVar3 & 0xe0;
joined_r0x01370ce0:
            if (bVar4 != 0x80) {
              return 2;
            }
          }
          else {
            if (bVar2 != 0xe0) {
              bVar4 = bVar3 & 0xc0;
              goto joined_r0x01370ce0;
            }
            if ((bVar3 & 0xe0) != 0xa0) {
              return 2;
            }
          }
          if (((pbVar7[2] & 0xc0) != 0x80) ||
             (uVar8 = ((ulong)bVar2 & 0xf) << 0xc | ((ulong)bVar3 & 0x3f) << 6 |
                      (ulong)pbVar7[2] & 0x3f, param_7 < uVar8)) {
            return 2;
          }
          pbVar7 = pbVar7 + 3;
          goto LAB_01370d20;
        }
        if (0xf4 < bVar2) {
          return 2;
        }
        if ((long)param_2 - (long)pbVar7 < 4) {
          return 1;
        }
        bVar3 = pbVar7[1];
        bVar4 = pbVar7[2];
        bVar5 = pbVar7[3];
        uVar9 = (uint)bVar3;
        if (bVar2 == 0xf4) {
          uVar1 = uVar9 & 0xf0;
joined_r0x01370d4c:
          if (uVar1 != 0x80) {
            return 2;
          }
        }
        else {
          if (bVar2 != 0xf0) {
            uVar1 = uVar9 & 0xc0;
            goto joined_r0x01370d4c;
          }
          if (0x2f < (uVar9 + 0x70 & 0xff)) {
            return 2;
          }
        }
        if ((bVar4 & 0xc0) != 0x80) {
          return 2;
        }
        if ((bVar5 & 0xc0) != 0x80) {
          return 2;
        }
        if ((long)param_5 - (long)puVar6 < 8) {
          return 1;
        }
        if (param_7 < (((ulong)bVar2 & 7) << 0x12 | ((ulong)bVar3 & 0x3f) << 0xc |
                       ((ulong)bVar4 & 0x3f) << 6 | (ulong)bVar5 & 0x3f)) {
          return 2;
        }
        *puVar6 = ((uVar9 & 0xf) << 2 | ((bVar2 & 7) << 2 | bVar3 >> 4 & 3) << 6 | bVar4 >> 4 & 3) -
                  0x40 | 0xd800;
        puVar6[1] = bVar5 & 0x3f | (bVar4 & 0xf) << 6 | 0xdc00;
        *param_6 = (long)(puVar6 + 1);
        pbVar7 = (byte *)(*param_3 + 4);
      }
      else {
        pbVar7 = pbVar7 + 1;
LAB_01370d20:
        *puVar6 = (uint)uVar8;
      }
      *param_3 = (long)pbVar7;
      puVar6 = (uint *)(*param_6 + 4);
      *param_6 = (long)puVar6;
      pbVar7 = (byte *)*param_3;
    } while (pbVar7 < param_2);
  }
  return 0;
}

