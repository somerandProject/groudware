// rea decompile_all
// name: FUN_00ff0e14
// address: 0xff0e14
// body: available
// range: 0xff0e14-0xff10bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff0e14(byte *param_1,uint param_2,long param_3,long param_4)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  byte bVar4;
  ulong uVar5;
  short sVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  uint local_34;
  
  bVar4 = *param_1;
  if ((bVar4 != 0) && (0 < (int)param_2)) {
    uVar5 = 0;
    do {
      uVar9 = (uint)bVar4;
      if (uVar9 - 0x30 < 10) {
        uVar7 = 0;
        do {
          iVar3 = uVar9 + (int)uVar7 * 10;
          param_1 = param_1 + 1;
          uVar9 = (uint)*param_1;
          uVar1 = iVar3 - 0x30;
          uVar7 = (ulong)uVar1;
        } while (uVar9 - 0x30 < 10);
        if (uVar1 < 8) {
          if (uVar1 < 2) goto LAB_00ff0e5c;
          sVar6 = 0x28;
          uVar8 = uVar7;
          do {
            uVar7 = uVar8 << 1;
            sVar6 = sVar6 + -10;
            bVar2 = uVar8 < 4;
            uVar8 = uVar7;
          } while (bVar2);
        }
        else {
          sVar6 = 0x28;
          if (0xff < uVar1) {
            uVar8 = uVar7;
            do {
              uVar7 = uVar8 >> 4;
              sVar6 = sVar6 + 0x28;
              bVar2 = 0xfff < uVar8;
              uVar8 = uVar7;
            } while (bVar2);
          }
          uVar8 = uVar7;
          if (0xf < uVar7) {
            do {
              uVar7 = uVar8 >> 1;
              sVar6 = sVar6 + 10;
              bVar2 = 0x1f < uVar8;
              uVar8 = uVar7;
            } while (bVar2);
          }
        }
        sVar6 = sVar6 + (&DAT_002cf740)[uVar7 & 7] + -10;
      }
      else {
LAB_00ff0e5c:
        sVar6 = 0;
      }
      *(short *)(param_3 + uVar5 * 2) = sVar6;
      uVar5 = uVar5 + 1;
      if (*param_1 == 0x20) {
        param_1 = param_1 + 1;
      }
      bVar4 = *param_1;
    } while (bVar4 != 0 && uVar5 < param_2);
  }
  *(byte *)(param_4 + 0x5b) = *(byte *)(param_4 + 0x5b) & 0xbb;
  bVar4 = *param_1;
joined_r0x00ff0f44:
  do {
    if (bVar4 == 0) {
      return;
    }
    iVar3 = FUN_00fbdadc("unordered*",param_1,&DAT_002feeb2,0);
    if (iVar3 == 0) {
      iVar3 = FUN_00fbdadc("sz=[0-9]*",param_1,&DAT_002feeb2,0);
      if (iVar3 == 0) {
        iVar3 = FUN_00fbdadc("noskipscan*",param_1,&DAT_002feeb2,0);
        if (iVar3 != 0) {
          bVar4 = *(byte *)(param_4 + 0x5b) | 0x40;
          goto LAB_00ff0f98;
        }
      }
      else {
        local_34 = 0;
        FUN_00ff06d4(param_1 + 3,&local_34);
        uVar5 = (ulong)(int)local_34;
        if (local_34 < 8) {
          if (local_34 < 2) {
            *(undefined2 *)(param_4 + 0x54) = 0;
            goto LAB_00ff0f9c;
          }
          sVar6 = 0x28;
          uVar7 = uVar5;
          do {
            uVar5 = uVar7 << 1;
            sVar6 = sVar6 + -10;
            bVar2 = uVar7 < 4;
            uVar7 = uVar5;
          } while (bVar2);
        }
        else {
          sVar6 = 0x28;
          if (0xff < local_34) {
            uVar7 = uVar5;
            do {
              uVar5 = uVar7 >> 4;
              sVar6 = sVar6 + 0x28;
              bVar2 = 0xfff < uVar7;
              uVar7 = uVar5;
            } while (bVar2);
          }
          uVar7 = uVar5;
          if (0xf < uVar5) {
            do {
              uVar5 = uVar7 >> 1;
              sVar6 = sVar6 + 10;
              bVar2 = 0x1f < uVar7;
              uVar7 = uVar5;
            } while (bVar2);
          }
        }
        *(short *)(param_4 + 0x54) = sVar6 + (&DAT_002cf740)[uVar5 & 7] + -10;
      }
    }
    else {
      bVar4 = *(byte *)(param_4 + 0x5b) | 4;
LAB_00ff0f98:
      *(byte *)(param_4 + 0x5b) = bVar4;
    }
LAB_00ff0f9c:
    while( true ) {
      bVar4 = 0;
      if (*param_1 == 0) break;
      if (*param_1 == 0x20) goto LAB_00ff0fb4;
      param_1 = param_1 + 1;
    }
  } while( true );
LAB_00ff0fb4:
  do {
    param_1 = param_1 + 1;
    bVar4 = *param_1;
  } while (bVar4 == 0x20);
  goto joined_r0x00ff0f44;
}

