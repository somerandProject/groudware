// rea decompile_all
// name: FUN_01222260
// address: 0x1222260
// body: available
// range: 0x1222260-0x1222667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01222260(long param_1,int *param_2,long *param_3,uint *param_4)

{
  int iVar1;
  long lVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  undefined4 local_54;
  
  uVar10 = *(uint *)(param_3 + 1);
  local_54 = 0;
  lVar11 = *param_3;
  if (*param_4 == uVar10) {
    return 0;
  }
  uVar6 = FUN_011fa834(&local_54,*(undefined1 *)(lVar11 + (int)*param_4),10);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  uVar8 = *param_4;
  uVar7 = (uint)((long)(int)uVar8 + 1);
  *param_4 = uVar7;
  if (uVar7 == uVar10) {
    return 0;
  }
  uVar6 = FUN_011fa834((ulong)&local_54 | 2,*(undefined1 *)(lVar11 + (long)(int)uVar8 + 1),10);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  uVar8 = *param_4;
  lVar2 = (long)(int)uVar8 + 1;
  uVar7 = (uint)lVar2;
  *param_4 = uVar7;
  *(ushort *)(param_1 + 6) = local_54._2_2_ + (short)local_54 * 10;
  if (uVar7 == uVar10) {
    return 0;
  }
  if (*(char *)(lVar11 + lVar2) != ':') {
    return 0;
  }
  lVar2 = (long)(int)uVar8 + 2;
  local_54 = 0;
  uVar8 = (uint)lVar2;
  *param_4 = uVar8;
  if (uVar8 == uVar10) {
    return 0;
  }
  uVar6 = FUN_011fa834(&local_54,*(undefined1 *)(lVar11 + lVar2),10);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  uVar8 = *param_4;
  uVar7 = (uint)((long)(int)uVar8 + 1);
  *param_4 = uVar7;
  if (uVar7 == uVar10) {
    return 0;
  }
  uVar6 = FUN_011fa834((ulong)&local_54 | 2,*(undefined1 *)(lVar11 + (long)(int)uVar8 + 1),10);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  uVar8 = *param_4;
  lVar2 = (long)(int)uVar8 + 1;
  uVar7 = (uint)lVar2;
  *param_4 = uVar7;
  *(ushort *)(param_1 + 8) = local_54._2_2_ + (short)local_54 * 10;
  if (uVar7 == uVar10) {
    return 0;
  }
  if (*(char *)(lVar11 + lVar2) != ':') {
    return 0;
  }
  lVar2 = (long)(int)uVar8 + 2;
  local_54 = 0;
  uVar8 = (uint)lVar2;
  *param_4 = uVar8;
  if (uVar8 == uVar10) {
    return 0;
  }
  uVar6 = FUN_011fa834(&local_54,*(undefined1 *)(lVar11 + lVar2),10);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  uVar8 = *param_4;
  uVar7 = (uint)((long)(int)uVar8 + 1);
  *param_4 = uVar7;
  if (uVar7 == uVar10) {
    return 0;
  }
  uVar6 = FUN_011fa834((ulong)&local_54 | 2,*(undefined1 *)(lVar11 + (long)(int)uVar8 + 1),10);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  uVar8 = *param_4;
  uVar6 = (long)(int)uVar8 + 1;
  *param_4 = (uint)uVar6;
  *(ushort *)(param_1 + 10) = local_54._2_2_ + (short)local_54 * 10;
  if ((uint)uVar6 != uVar10) {
    if (*(char *)(lVar11 + uVar6) != '.') goto LAB_012224c4;
    lVar2 = (long)(int)uVar8 + 2;
    local_54 = (uint)local_54._2_2_ << 0x10;
    uVar8 = (uint)lVar2;
    *param_4 = uVar8;
    if (uVar8 == uVar10) {
      return 0;
    }
    uVar6 = FUN_011fa834(&local_54,*(undefined1 *)(lVar11 + lVar2),10);
    if ((uVar6 & 1) == 0) {
      return 0;
    }
    uVar8 = 100;
    *(undefined2 *)(param_1 + 0xc) = 0;
    do {
      if (uVar8 == 0) {
        uVar8 = 0;
      }
      else {
        sVar4 = (short)uVar8;
        uVar8 = (uint)(int)sVar4 / 10;
        *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + (short)local_54 * sVar4;
      }
      uVar7 = *param_4;
      uVar9 = (uint)((long)(int)uVar7 + 1);
      *param_4 = uVar9;
      if (uVar9 == uVar10) goto LAB_0122241c;
      uVar6 = FUN_011fa834(&local_54,*(undefined1 *)(lVar11 + (long)(int)uVar7 + 1),10);
    } while ((uVar6 & 1) != 0);
    uVar10 = *param_4;
  }
LAB_0122241c:
  uVar6 = (ulong)uVar10;
LAB_012224c4:
  uVar10 = *(uint *)(param_3 + 1);
  uVar8 = (uint)uVar6;
  if (uVar8 != uVar10) {
    lVar11 = *param_3;
    bVar3 = *(byte *)(lVar11 + (int)uVar8);
    if (0x59 < bVar3) {
      if ((bVar3 == 0x7a) || (bVar3 == 0x5a)) {
        *param_4 = uVar8 + 1;
        *param_2 = 0;
        return 1;
      }
      return 0;
    }
    if ((bVar3 != 0x2b) && (bVar3 != 0x2d)) {
      return 0;
    }
    lVar2 = (long)(int)uVar8 + 1;
    local_54 = 0;
    uVar8 = (uint)lVar2;
    *param_4 = uVar8;
    if ((uVar8 != uVar10) &&
       (uVar6 = FUN_011fa834(&local_54,*(undefined1 *)(lVar11 + lVar2),10), (uVar6 & 1) != 0)) {
      uVar8 = *param_4;
      uVar7 = (uint)((long)(int)uVar8 + 1);
      *param_4 = uVar7;
      if ((uVar7 != uVar10) &&
         (uVar6 = FUN_011fa834((ulong)&local_54 | 2,*(undefined1 *)(lVar11 + (long)(int)uVar8 + 1),
                               10), (uVar6 & 1) != 0)) {
        uVar8 = *param_4;
        lVar2 = (long)(int)uVar8 + 1;
        uVar7 = (uint)lVar2;
        *param_4 = uVar7;
        if ((uVar7 != uVar10) && (*(char *)(lVar11 + lVar2) == ':')) {
          lVar2 = (long)(int)uVar8 + 2;
          sVar4 = (short)local_54;
          sVar5 = local_54._2_2_;
          uVar8 = (uint)lVar2;
          local_54 = 0;
          *param_4 = uVar8;
          if ((uVar8 != uVar10) &&
             (uVar6 = FUN_011fa834(&local_54,*(undefined1 *)(lVar11 + lVar2),10), (uVar6 & 1) != 0))
          {
            uVar8 = *param_4;
            uVar7 = (uint)((long)(int)uVar8 + 1);
            *param_4 = uVar7;
            if ((uVar7 != uVar10) &&
               (uVar6 = FUN_011fa834((ulong)&local_54 | 2,
                                     *(undefined1 *)(lVar11 + (long)(int)uVar8 + 1),10),
               (uVar6 & 1) != 0)) {
              iVar1 = (short)(sVar5 + sVar4 * 10) * 0x3c +
                      (int)(short)(local_54._2_2_ + (short)local_54 * 10);
              *param_4 = *param_4 + 1;
              *param_2 = iVar1;
              if (bVar3 == 0x2d) {
                *param_2 = -iVar1;
                return 1;
              }
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

