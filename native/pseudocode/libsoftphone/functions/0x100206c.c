// rea decompile_all
// name: FUN_0100206c
// address: 0x100206c
// body: available
// range: 0x100206c-0x1002283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002264 to 0xfbc9d8 FUN_00fbc9d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100206c(long *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined8 uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  char *__s2;
  ushort uVar10;
  long local_58;
  
  if (param_2 != 0) {
    __s2 = *(char **)(param_2 + 8);
    lVar9 = *param_1;
    if (__s2[1] == '\0') {
      iVar2 = (int)param_1[0x3d] + 1;
      *(int *)(param_1 + 0x3d) = iVar2;
      *(short *)(param_2 + 0x30) = (short)iVar2;
    }
    else {
      lVar8 = 0;
      do {
        pcVar5 = __s2 + lVar8;
        lVar8 = lVar8 + 1;
      } while (*pcVar5 != '\0');
      uVar1 = (int)lVar8 - 1U & 0x3fffffff;
      if (*__s2 == '?') {
        iVar4 = FUN_00fdc15c(__s2 + 1,&local_58,uVar1 - 1,1);
        iVar2 = *(int *)(lVar9 + 0x8c);
        *(short *)(param_2 + 0x30) = (short)local_58;
        if (((iVar4 != 0) || (local_58 < 1)) || (uVar7 = (uint)local_58, iVar2 < local_58)) {
          FUN_00fbc9d8(param_1,"variable number must be between ?1 and ?%d");
          uVar7 = 0;
        }
        if ((int)param_1[0x3d] < local_58) {
          *(uint *)(param_1 + 0x3d) = (uint)local_58;
        }
      }
      else {
        iVar2 = *(int *)((long)param_1 + 0x1ec);
        if (0 < iVar2) {
          uVar10 = 0;
          lVar8 = param_1[0x41];
          do {
            pcVar5 = *(char **)(lVar8 + (long)(short)uVar10 * 8);
            if ((pcVar5 != (char *)0x0) && (iVar4 = strcmp(pcVar5,__s2), iVar4 == 0)) {
              uVar7 = uVar10 + 1;
              *(short *)(param_2 + 0x30) = (short)uVar7;
              if (uVar7 >> 0x10 == 0) goto LAB_0100219c;
              break;
            }
            uVar10 = uVar10 + 1;
          } while ((short)uVar10 < iVar2);
        }
        uVar7 = (int)param_1[0x3d] + 1;
        *(uint *)(param_1 + 0x3d) = uVar7;
        *(short *)(param_2 + 0x30) = (short)uVar7;
      }
LAB_0100219c:
      uVar7 = (uint)(short)uVar7;
      if (0 < (int)uVar7) {
        if (*(int *)((long)param_1 + 0x1ec) < (int)uVar7) {
          lVar8 = FUN_00fc76fc(lVar9,param_1[0x41],((ulong)uVar7 & 0xffff) << 3);
          if (lVar8 == 0) {
            return;
          }
          param_1[0x41] = lVar8;
          uVar3 = uVar7 - *(int *)((long)param_1 + 0x1ec);
          memset((void *)(lVar8 + (long)*(int *)((long)param_1 + 0x1ec) * 8),0,
                 -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3);
          *(uint *)((long)param_1 + 0x1ec) = uVar7;
        }
        if ((*__s2 != '?') || (*(long *)(param_1[0x41] + (ulong)(uVar7 - 1) * 8) == 0)) {
          FUN_00faf0e0(lVar9);
          uVar6 = FUN_00ff4524(lVar9,__s2,uVar1);
          *(undefined8 *)(param_1[0x41] + (ulong)(uVar7 - 1) * 8) = uVar6;
        }
      }
    }
    if ((*(int *)((long)param_1 + 0x4c) == 0) && (*(int *)(lVar9 + 0x8c) < (int)param_1[0x3d])) {
      FUN_00fbc9d8(param_1,"too many SQL variables");
      return;
    }
  }
  return;
}

