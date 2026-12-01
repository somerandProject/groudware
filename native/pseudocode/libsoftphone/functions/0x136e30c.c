// rea decompile_all
// name: FUN_0136e30c
// address: 0x136e30c
// body: available
// range: 0x136e30c-0x136e57f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0136e30c(long param_1,byte *param_2,long *param_3,long param_4,ushort *param_5,long *param_6,
            ulong param_7,uint param_8)

{
  ushort uVar1;
  ulong uVar2;
  ulong uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  ushort *puVar8;
  byte *pbVar9;
  uint uVar10;
  ulong uVar11;
  ushort uVar12;
  
  *param_3 = param_1;
  *param_6 = param_4;
  pbVar9 = (byte *)*param_3;
  if (((((param_8 >> 2 & 1) != 0) && (2 < (long)param_2 - (long)pbVar9)) && (*pbVar9 == 0xef)) &&
     ((pbVar9[1] == 0xbb && (pbVar9[2] == 0xbf)))) {
    pbVar9 = pbVar9 + 3;
    *param_3 = (long)pbVar9;
  }
  if (pbVar9 < param_2) {
    puVar8 = (ushort *)*param_6;
    do {
      if (param_5 <= puVar8) {
        return 1;
      }
      bVar4 = *pbVar9;
      uVar11 = (ulong)bVar4;
      if (param_7 < uVar11) {
        return 2;
      }
      if ((char)bVar4 < '\0') {
        if (bVar4 < 0xc2) {
          return 2;
        }
        uVar10 = (uint)bVar4;
        if (bVar4 < 0xe0) {
          if ((long)param_2 - (long)pbVar9 < 2) {
            return 1;
          }
          if ((pbVar9[1] & 0xc0) != 0x80) {
            return 2;
          }
          uVar11 = ((ulong)bVar4 & 0x1f) << 6 | (ulong)pbVar9[1] & 0x3f;
          if (param_7 < uVar11) {
            return 2;
          }
          pbVar9 = pbVar9 + 2;
          goto LAB_0136e4a0;
        }
        if (bVar4 < 0xf0) {
          if ((long)param_2 - (long)pbVar9 < 3) {
            return 1;
          }
          bVar4 = pbVar9[1];
          if (uVar10 == 0xed) {
            bVar5 = bVar4 & 0xe0;
joined_r0x0136e460:
            if (bVar5 != 0x80) {
              return 2;
            }
          }
          else {
            if (uVar10 != 0xe0) {
              bVar5 = bVar4 & 0xc0;
              goto joined_r0x0136e460;
            }
            if ((bVar4 & 0xe0) != 0xa0) {
              return 2;
            }
          }
          if (((pbVar9[2] & 0xc0) != 0x80) ||
             (uVar2 = ((ulong)bVar4 & 0x3f) << 6, uVar3 = (ulong)pbVar9[2] & 0x3f,
             uVar11 = (ulong)uVar10 << 0xc | uVar2 | uVar3,
             param_7 < ((ulong)uVar10 << 0xc & 0xffff | uVar2 | uVar3))) {
            return 2;
          }
          pbVar9 = pbVar9 + 3;
          goto LAB_0136e4a0;
        }
        if (0xf4 < uVar10) {
          return 2;
        }
        if ((long)param_2 - (long)pbVar9 < 4) {
          return 1;
        }
        bVar5 = pbVar9[1];
        bVar6 = pbVar9[2];
        bVar7 = pbVar9[3];
        uVar12 = (ushort)bVar5;
        if (uVar10 == 0xf4) {
          uVar1 = uVar12 & 0xf0;
joined_r0x0136e4cc:
          if (uVar1 != 0x80) {
            return 2;
          }
        }
        else {
          if (uVar10 != 0xf0) {
            uVar1 = uVar12 & 0xc0;
            goto joined_r0x0136e4cc;
          }
          if (0x2f < (uVar12 + 0x70 & 0xff)) {
            return 2;
          }
        }
        if ((bVar6 & 0xc0) != 0x80) {
          return 2;
        }
        if ((bVar7 & 0xc0) != 0x80) {
          return 2;
        }
        if ((long)param_5 - (long)puVar8 < 4) {
          return 1;
        }
        if (param_7 < (((ulong)bVar4 & 7) << 0x12 | ((ulong)bVar5 & 0x3f) << 0xc |
                       ((ulong)bVar6 & 0x3f) << 6 | (ulong)bVar7 & 0x3f)) {
          return 2;
        }
        *puVar8 = ((uVar12 & 0xf) << 2 | ((bVar4 & 7) << 2 | bVar5 >> 4 & 3) << 6 | bVar6 >> 4 & 3)
                  + 0x3fc0 | 0xd800;
        puVar8[1] = bVar7 & 0x3f | (bVar6 & 0xf) << 6 | 0xdc00;
        *param_6 = (long)(puVar8 + 1);
        pbVar9 = (byte *)(*param_3 + 4);
      }
      else {
        pbVar9 = pbVar9 + 1;
LAB_0136e4a0:
        *puVar8 = (ushort)uVar11;
      }
      *param_3 = (long)pbVar9;
      puVar8 = (ushort *)(*param_6 + 2);
      *param_6 = (long)puVar8;
      pbVar9 = (byte *)*param_3;
    } while (pbVar9 < param_2);
  }
  return 0;
}

