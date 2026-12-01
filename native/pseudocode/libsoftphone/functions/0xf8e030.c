// rea decompile_all
// name: FUN_00f8e030
// address: 0xf8e030
// body: available
// range: 0xf8e030-0xf8e38b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00f8e030(long param_1,uint param_2,uint param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  undefined *puVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  
  do {
    lVar4 = FUN_00f9004c(param_1,param_3 + 1,param_2);
    *param_4 = lVar4;
    if (lVar4 != 0) {
      return "local";
    }
    if ((int)param_2 < 1) goto LAB_00f8e178;
    lVar4 = *(long *)(param_1 + 0x38);
    uVar8 = 0;
    iVar3 = 0;
    uVar11 = 0xffffffff;
    do {
      uVar1 = *(uint *)(lVar4 + uVar8 * 4);
      uVar2 = uVar1 >> 6 & 0xff;
      uVar7 = (uint)uVar8;
      switch((int)((ulong)uVar1 & 0x3f)) {
      case 4:
        if (((int)param_3 < (int)uVar2) || ((int)(uVar2 + (uVar1 >> 0x17)) < (int)param_3)) break;
        goto LAB_00f8e0b4;
      default:
        if ((uVar2 == param_3) && (((byte)(&DAT_002fc611)[(ulong)uVar1 & 0x3f] >> 6 & 1) != 0))
        goto LAB_00f8e0b4;
        break;
      case 0x1e:
        iVar9 = uVar7 + (uVar1 >> 0xe) + -0x1fffe;
        if (((long)iVar9 <= (long)uVar8 || (int)param_2 < iVar9) || iVar9 <= iVar3) {
          iVar9 = iVar3;
        }
        iVar3 = iVar9;
        break;
      case 0x24:
      case 0x25:
        goto joined_r0x00f8e14c;
      case 0x29:
        uVar2 = uVar2 + 2;
joined_r0x00f8e14c:
        if ((int)uVar2 <= (int)param_3) {
LAB_00f8e0b4:
          if ((long)uVar8 < (long)iVar3) {
            uVar7 = 0xffffffff;
          }
          uVar11 = uVar7;
        }
      }
      uVar8 = uVar8 + 1;
    } while (param_2 != uVar8);
    if (uVar11 == 0xffffffff) goto LAB_00f8e178;
    uVar2 = *(uint *)(lVar4 + (long)(int)uVar11 * 4);
    if ((uVar2 & 0x3f) != 0) {
      pcVar10 = (char *)0x0;
      switch(uVar2 & 0x3f) {
      case 1:
        uVar2 = uVar2 >> 0xe;
        break;
      case 2:
        uVar2 = *(uint *)(lVar4 + (long)(int)uVar11 * 4 + 4) >> 6;
        break;
      default:
        goto switchD_00f8e1c0_caseD_3;
      case 5:
        lVar4 = *(long *)(*(long *)(param_1 + 0x58) + ((ulong)(uVar2 >> 0x13) & 0x1ff0));
        puVar6 = &DAT_0028d7c3;
        if (lVar4 != 0) {
          puVar6 = (undefined *)(lVar4 + 0x18);
        }
        *param_4 = (long)puVar6;
        return "upvalue";
      case 6:
      case 7:
        if ((uVar2 & 0x3f) == 7) {
          pcVar10 = (char *)FUN_00f9004c(param_1,(uVar2 >> 0x17) + 1,uVar11);
          if ((uVar2 >> 0x16 & 1) != 0) goto LAB_00f8e1e8;
LAB_00f8e2e4:
          pcVar5 = (char *)FUN_00f8e030(param_1,uVar11,uVar2 >> 0xe & 0x1ff,param_4);
          if ((pcVar5 != (char *)0x0) && (*pcVar5 == 'c')) goto LAB_00f8e314;
LAB_00f8e308:
          puVar6 = &DAT_0028d7c3;
        }
        else {
          lVar4 = *(long *)(*(long *)(param_1 + 0x58) + (ulong)(uVar2 >> 0x17) * 0x10);
          pcVar10 = "?";
          if (lVar4 != 0) {
            pcVar10 = (char *)(lVar4 + 0x18);
          }
          if ((uVar2 >> 0x16 & 1) == 0) goto LAB_00f8e2e4;
LAB_00f8e1e8:
          uVar8 = (ulong)(uVar2 >> 0xe & 0xff);
          if ((*(uint *)(*(long *)(param_1 + 0x30) + uVar8 * 0x10 + 8) & 0xf) != 4)
          goto LAB_00f8e308;
          puVar6 = (undefined *)(*(long *)(*(long *)(param_1 + 0x30) + uVar8 * 0x10) + 0x18);
        }
        *param_4 = (long)puVar6;
LAB_00f8e314:
        if (pcVar10 == (char *)0x0) {
          return "field";
        }
        iVar3 = strcmp(pcVar10,"_ENV");
        pcVar10 = "global";
        if (iVar3 != 0) {
          pcVar10 = "field";
        }
        return pcVar10;
      case 0xc:
        if ((uVar2 >> 0x16 & 1) == 0) {
          pcVar10 = (char *)FUN_00f8e030(param_1,uVar11,uVar2 >> 0xe & 0x1ff,param_4);
          if ((pcVar10 == (char *)0x0) || (*pcVar10 != 'c')) {
LAB_00f8e374:
            puVar6 = &DAT_0028d7c3;
            goto LAB_00f8e37c;
          }
        }
        else {
          if ((*(uint *)(*(long *)(param_1 + 0x30) + (ulong)(byte)(uVar2 >> 0xe) * 0x10 + 8) & 0xf)
              != 4) goto LAB_00f8e374;
          puVar6 = (undefined *)
                   (*(long *)(*(long *)(param_1 + 0x30) + ((ulong)(uVar2 >> 0xe) & 0xff) * 0x10) +
                   0x18);
LAB_00f8e37c:
          *param_4 = (long)puVar6;
        }
        pcVar10 = "method";
        goto switchD_00f8e1c0_caseD_3;
      }
      if ((*(uint *)(*(long *)(param_1 + 0x30) + (ulong)uVar2 * 0x10 + 8) & 0xf) == 4) {
        *param_4 = *(long *)(*(long *)(param_1 + 0x30) + (ulong)uVar2 * 0x10) + 0x18;
        return "constant";
      }
      goto LAB_00f8e178;
    }
    param_3 = uVar2 >> 0x17;
    param_2 = uVar11;
    if ((uVar2 >> 6 & 0xff) <= param_3) {
LAB_00f8e178:
      pcVar10 = (char *)0x0;
switchD_00f8e1c0_caseD_3:
      return pcVar10;
    }
  } while( true );
}

