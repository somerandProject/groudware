// rea decompile_all
// name: FUN_0100cff8
// address: 0x100cff8
// body: available
// range: 0x100cff8-0x100d1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0100cff8(byte *param_1,char *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int local_24;
  
  if (param_1 == (byte *)0x0) {
LAB_0100d198:
    uVar8 = 0x43;
  }
  else {
    bVar1 = *param_1;
    if (bVar1 == 0) {
      if (param_2 == (char *)0x0) goto LAB_0100d198;
      cVar6 = '\x01';
      uVar8 = 0x43;
    }
    else {
      uVar5 = 0;
      uVar8 = 0x43;
      pbVar3 = (byte *)0x0;
      do {
        param_1 = param_1 + 1;
        uVar2 = uVar5 << 8;
        uVar5 = (byte)(&DAT_002fed8a)[bVar1] | uVar2;
        pbVar4 = pbVar3;
        if ((int)uVar5 < 0x636c6f62) {
          if (uVar5 != 0x626c6f62) {
            if (uVar5 != 0x63686172) goto LAB_0100d0d4;
            uVar8 = 0x42;
            pbVar4 = param_1;
            goto LAB_0100d084;
          }
          if ((uVar8 != 0x45) && (uVar8 != 0x43)) goto LAB_0100d084;
          bVar1 = *param_1;
          uVar8 = 0x41;
          pbVar4 = param_1;
          if (bVar1 != 0x28) {
            pbVar4 = pbVar3;
          }
        }
        else {
          if ((uVar5 == 0x636c6f62) || (uVar5 == 0x74657874)) {
            uVar8 = 0x42;
          }
          else {
LAB_0100d0d4:
            if ((((uVar5 == 0x7265616c) && (uVar8 == 0x43)) ||
                ((uVar5 == 0x666c6f61 && (uVar8 == 0x43)))) ||
               ((uVar5 == 0x646f7562 && (uVar8 == 0x43)))) {
              uVar8 = 0x45;
            }
            else if (((uint)(byte)(&DAT_002fed8a)[bVar1] | uVar2 & 0xffffff) == 0x696e74) {
              if (param_2 == (char *)0x0) {
                return 0x44;
              }
              cVar6 = '\x01';
              uVar8 = 0x44;
              goto LAB_0100d1d8;
            }
          }
LAB_0100d084:
          bVar1 = *param_1;
        }
        pbVar3 = pbVar4;
      } while (bVar1 != 0);
      if (param_2 == (char *)0x0) {
        return uVar8;
      }
      *param_2 = '\x01';
      if (0x42 < uVar8) {
        return uVar8;
      }
      if (pbVar4 == (byte *)0x0) {
        cVar6 = '\x05';
      }
      else {
        bVar1 = *pbVar4;
        while( true ) {
          if (bVar1 == 0) {
            return uVar8;
          }
          if (0xfffffffffffffff5 < (ulong)bVar1 - 0x3a) break;
          pbVar4 = pbVar4 + 1;
          bVar1 = *pbVar4;
        }
        local_24 = 0;
        FUN_00ff06d4(pbVar4,&local_24);
        iVar7 = local_24 + 3;
        if (-1 < local_24) {
          iVar7 = local_24;
        }
        iVar7 = iVar7 >> 2;
        if (0xfd < iVar7) {
          iVar7 = -2;
        }
        cVar6 = (char)iVar7 + '\x01';
      }
    }
LAB_0100d1d8:
    *param_2 = cVar6;
  }
  return uVar8;
}

