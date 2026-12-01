// rea decompile_all
// name: FUN_00ed50f0
// address: 0xed50f0
// body: available
// range: 0xed50f0-0xed54ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00ed50f0(long param_1,byte *param_2,int param_3,long param_4,int param_5,uint param_6,
                undefined4 param_7,undefined8 param_8,int param_9)

{
  short *psVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  int iVar10;
  int local_cc;
  short local_c8 [48];
  undefined1 auStack_68 [4];
  int local_64;
  
  if (param_6 < 2) {
    if (((param_2 == (byte *)0x0) || (param_3 == 0)) || (param_6 != 0)) {
      iVar4 = *(int *)(param_1 + 0xc) / 400;
      iVar7 = 0;
      if (iVar4 != 0) {
        iVar7 = param_5 / iVar4;
      }
      if (param_5 != iVar7 * iVar4) {
        return -1;
      }
    }
    if ((param_2 == (byte *)0x0) || (param_3 == 0)) {
      iVar7 = 0;
      do {
        iVar4 = FUN_00ed54ac(param_1,0,0,param_4 + (long)(*(int *)(param_1 + 8) * iVar7) * 4,
                             param_5 - iVar7,0);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar7 = iVar4 + iVar7;
      } while (iVar7 < param_5);
LAB_00ed51e0:
      *(int *)(param_1 + 0x48) = iVar7;
      return iVar7;
    }
    if (-1 < param_3) {
      bVar3 = *param_2;
      if ((char)bVar3 < '\0') {
        local_cc = 0x44d;
        if ((bVar3 >> 5 & 3) != 0) {
          local_cc = (bVar3 >> 5 & 3) + 0x44e;
        }
        iVar7 = 0x3ea;
      }
      else if ((~bVar3 & 0x60) == 0) {
        local_cc = 0x450;
        if ((bVar3 & 0x10) != 0) {
          local_cc = 0x451;
        }
        iVar7 = 0x3e9;
      }
      else {
        local_cc = (bVar3 >> 5 & 3) + 0x44d;
        iVar7 = 1000;
      }
      iVar4 = opus_packet_get_samples_per_frame(param_2,*(undefined4 *)(param_1 + 0xc));
      uVar8 = 1;
      if ((*param_2 & 4) != 0) {
        uVar8 = 2;
      }
      iVar5 = FUN_00ee7048(param_2,param_3,param_7,auStack_68,0,local_c8,&local_64,param_8);
      if (iVar5 < 0) {
        return iVar5;
      }
      param_2 = param_2 + local_64;
      if (param_6 == 0) {
        if (param_5 < iVar5 * iVar4) {
          return -2;
        }
        *(undefined4 *)(param_1 + 0x30) = uVar8;
        *(int *)(param_1 + 0x40) = iVar4;
        *(int *)(param_1 + 0x34) = local_cc;
        *(int *)(param_1 + 0x38) = iVar7;
        if (iVar5 < 1) {
          iVar7 = 0;
        }
        else {
          lVar9 = 0;
          iVar7 = 0;
          do {
            iVar4 = FUN_00ed54ac(param_1,param_2,(long)local_c8[lVar9],
                                 param_4 + (long)(*(int *)(param_1 + 8) * iVar7) * 4,param_5 - iVar7
                                 ,0);
            if (iVar4 < 0) {
              return iVar4;
            }
            psVar1 = local_c8 + lVar9;
            lVar9 = lVar9 + 1;
            iVar7 = iVar4 + iVar7;
            param_2 = param_2 + *psVar1;
          } while (lVar9 < iVar5);
        }
        *(int *)(param_1 + 0x48) = iVar7;
        if (param_9 == 0) {
          *(undefined4 *)(param_1 + 0x4c) = 0;
          *(undefined4 *)(param_1 + 0x50) = 0;
          return iVar7;
        }
        opus_pcm_soft_clip(param_4,iVar7,*(undefined4 *)(param_1 + 8),param_1 + 0x4c);
        return iVar7;
      }
      if (((iVar7 != 0x3ea) && (iVar4 <= param_5)) && (*(int *)(param_1 + 0x38) != 0x3ea)) {
        iVar5 = param_5 - iVar4;
        if (iVar5 != 0) {
          uVar2 = *(undefined4 *)(param_1 + 0x48);
          iVar10 = *(int *)(param_1 + 0xc) / 400;
          iVar6 = 0;
          if (iVar10 != 0) {
            iVar6 = iVar5 / iVar10;
          }
          if (iVar5 != iVar6 * iVar10) {
            iVar6 = -1;
LAB_00ed54a4:
            *(undefined4 *)(param_1 + 0x48) = uVar2;
            return iVar6;
          }
          iVar10 = 0;
          do {
            iVar6 = FUN_00ed54ac(param_1,0,0,param_4 + (long)(*(int *)(param_1 + 8) * iVar10) * 4,
                                 iVar5 - iVar10,0);
            if (iVar6 < 0) goto LAB_00ed54a4;
            iVar10 = iVar6 + iVar10;
          } while (iVar10 < iVar5);
          *(int *)(param_1 + 0x48) = iVar10;
        }
        *(undefined4 *)(param_1 + 0x30) = uVar8;
        *(int *)(param_1 + 0x40) = iVar4;
        *(int *)(param_1 + 0x34) = local_cc;
        *(int *)(param_1 + 0x38) = iVar7;
        iVar7 = FUN_00ed54ac(param_1,param_2,(long)local_c8[0],
                             param_4 + (long)(*(int *)(param_1 + 8) * iVar5) * 4,iVar4,1);
        if (iVar7 < 0) {
          return iVar7;
        }
        *(int *)(param_1 + 0x48) = param_5;
        return param_5;
      }
      iVar4 = *(int *)(param_1 + 0xc) / 400;
      iVar7 = 0;
      if (iVar4 != 0) {
        iVar7 = param_5 / iVar4;
      }
      if (param_5 == iVar7 * iVar4) {
        iVar7 = 0;
        do {
          iVar4 = FUN_00ed54ac(param_1,0,0,param_4 + (long)(*(int *)(param_1 + 8) * iVar7) * 4,
                               param_5 - iVar7,0);
          if (iVar4 < 0) {
            return iVar4;
          }
          iVar7 = iVar4 + iVar7;
        } while (iVar7 < param_5);
        goto LAB_00ed51e0;
      }
    }
  }
  return -1;
}

