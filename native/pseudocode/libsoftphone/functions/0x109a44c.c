// rea decompile_all
// name: FUN_0109a44c
// address: 0x109a44c
// body: available
// range: 0x109a44c-0x109a6e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0109a44c(undefined8 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  byte bVar5;
  undefined4 uVar6;
  uint uVar7;
  ulong uVar8;
  int *piVar9;
  undefined4 *puVar10;
  ulong unaff_x24;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  char local_44 [4];
  
  puVar10 = (undefined4 *)*param_1;
  piVar9 = puVar10 + 6;
  if (*piVar9 != 0) {
    uVar7 = *(uint *)((long)param_1 + 0xc);
    do {
      if (uVar7 == 0) {
        uVar7 = puVar10[1];
        *(uint *)((long)param_1 + 0xc) = uVar7;
        if (uVar7 != 0) goto LAB_0109a4a0;
      }
      else {
LAB_0109a4a0:
        unaff_x24 = (ulong)uVar7;
      }
      if ((0x20 < (uint)unaff_x24) || ((1L << (unaff_x24 & 0x3f) & 0x100002600U) == 0)) {
        if (puVar10[6] == 0) break;
        iVar2 = *(int *)((long)param_1 + 0xc);
        if (iVar2 == 0) {
          iVar2 = puVar10[1];
          *(int *)((long)param_1 + 0xc) = iVar2;
          if (iVar2 == 0) break;
        }
        if (iVar2 == 0x22) {
          if (*param_2 != 1) {
            if (*param_2 - 1U < 3) {
              FUN_01096c14(param_2);
            }
            *param_2 = 1;
            *(int **)(param_2 + 2) = param_2 + 5;
            param_2[4] = 0;
            param_2[5] = 0;
          }
          uVar7 = FUN_0109a764(param_1,param_2 + 2);
          goto LAB_0109a52c;
        }
        bVar5 = FUN_0109afe8(param_1,&DAT_00299a80);
        if (((bVar5 & 1) != 0) || (uVar8 = FUN_0109afe8(param_1,"false"), (uVar8 & 1) != 0)) {
          if (*param_2 != 4) {
            if (*param_2 - 1U < 3) {
              FUN_01096c14(param_2);
            }
            *param_2 = 4;
          }
          uVar7 = 1;
          *(byte *)(param_2 + 2) = bVar5 & 1;
          goto LAB_0109a52c;
        }
        uVar8 = FUN_0109aca0(param_1,&local_60,&local_68,local_44);
        uVar4 = local_60;
        if ((uVar8 & 1) != 0) {
          if (local_44[0] == '\0') {
            if (*param_2 != 5) {
              if (*param_2 - 1U < 3) {
                FUN_01096c14(param_2);
              }
              *param_2 = 5;
            }
            uVar7 = 1;
            *(undefined8 *)(param_2 + 2) = uVar4;
          }
          else {
            if (*param_2 != 6) {
              if (*param_2 - 1U < 3) {
                FUN_01096c14(param_2);
              }
              *param_2 = 6;
            }
            uVar7 = 1;
            *(undefined8 *)(param_2 + 2) = local_68;
          }
          goto LAB_0109a52c;
        }
        uVar8 = FUN_0109afe8(param_1,&DAT_002750af);
        if ((uVar8 & 1) != 0) {
          if (*param_2 == 0) {
            uVar7 = 1;
          }
          else {
            if (*param_2 - 1U < 3) {
              FUN_01096c14(param_2);
            }
            uVar7 = 1;
            *param_2 = 0;
          }
          goto LAB_0109a52c;
        }
        break;
      }
      iVar2 = puVar10[2];
      iVar3 = *piVar9;
      if (iVar2 < 2) {
        iVar2 = 1;
      }
      iVar1 = iVar3;
      if (iVar2 <= iVar3) {
        iVar1 = iVar2;
      }
      *piVar9 = iVar3 - iVar1;
      *(long *)(puVar10 + 4) = *(long *)(puVar10 + 4) + (long)iVar1;
      uStack_58 = *(undefined8 *)(puVar10 + 6);
      local_60 = *(undefined8 *)(puVar10 + 4);
      puVar10[1] = *puVar10;
      uVar6 = FUN_012238e0(puVar10 + 1,&local_60);
      puVar10[2] = uVar6;
      puVar10 = (undefined4 *)*param_1;
      *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      uVar7 = 0;
      piVar9 = puVar10 + 6;
    } while (*piVar9 != 0);
  }
  uVar7 = 0;
LAB_0109a52c:
  return uVar7 & 1;
}

