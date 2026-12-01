// rea decompile_all
// name: FUN_0109a764
// address: 0x109a764
// body: available
// range: 0x109a764-0x109ab33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0109a764(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  ulong *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  bool bVar10;
  ulong local_98;
  uint local_90;
  ulong local_88;
  uint local_80;
  ushort local_78 [2];
  uint local_74;
  ushort *local_70;
  undefined8 uStack_68;
  
  puVar9 = (undefined4 *)*param_1;
  if (puVar9[6] != 0) {
    iVar4 = *(int *)((long)param_1 + 0xc);
    if (iVar4 == 0) {
      iVar4 = puVar9[1];
      *(int *)((long)param_1 + 0xc) = iVar4;
    }
    if (iVar4 == 0x22) {
      iVar4 = puVar9[2];
      iVar2 = puVar9[6];
      if (iVar4 < 2) {
        iVar4 = 1;
      }
      iVar1 = iVar2;
      if (iVar4 <= iVar2) {
        iVar1 = iVar4;
      }
      puVar9[6] = iVar2 - iVar1;
      *(long *)(puVar9 + 4) = *(long *)(puVar9 + 4) + (long)iVar1;
      uStack_68 = *(undefined8 *)(puVar9 + 6);
      local_70 = *(ushort **)(puVar9 + 4);
      puVar9[1] = *puVar9;
      uVar3 = FUN_012238e0(puVar9 + 1,&local_70);
      puVar9[2] = uVar3;
      puVar9 = (undefined4 *)*param_1;
      *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      piVar8 = puVar9 + 6;
      if (*piVar8 != 0) {
        bVar10 = false;
        while( true ) {
          local_74 = puVar9[1];
          *(uint *)((long)param_1 + 0xc) = local_74;
          if (local_74 == 0) break;
          iVar4 = *piVar8;
          do {
            iVar2 = puVar9[2];
            if (iVar2 < 2) {
              iVar2 = 1;
            }
            iVar1 = iVar4;
            if (iVar2 <= iVar4) {
              iVar1 = iVar2;
            }
            *piVar8 = iVar4 - iVar1;
            *(long *)(puVar9 + 4) = *(long *)(puVar9 + 4) + (long)iVar1;
            uStack_68 = *(undefined8 *)(puVar9 + 6);
            local_70 = *(ushort **)(puVar9 + 4);
            puVar9[1] = *puVar9;
            uVar3 = FUN_012238e0(puVar9 + 1,&local_70);
            puVar9[2] = uVar3;
            *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
            *(undefined4 *)((long)param_1 + 0xc) = 0;
            if (bVar10) {
              bVar10 = false;
              switch(local_74) {
              case 0x22:
              case 0x2f:
              case 0x5c:
                uVar6 = local_74;
                break;
              default:
                goto switchD_0109a8e0_caseD_23;
              case 0x62:
                uVar6 = 8;
                break;
              case 0x66:
                uVar6 = 0xc;
                break;
              case 0x6e:
                uVar6 = 10;
                break;
              case 0x72:
                uVar6 = 0xd;
                break;
              case 0x74:
                uVar6 = 9;
                break;
              case 0x75:
                uVar5 = FUN_0109ab34(param_1,local_78);
                if ((uVar5 & 1) == 0) {
                  return 0;
                }
                if ((local_78[0] >> 0xb < 0x1b) || (local_78[0] - 0xe000 < 0x102000)) {
                  local_74 = (uint)local_78[0];
                }
                else {
                  puVar9 = (undefined4 *)*param_1;
                  if (puVar9[6] == 0) {
                    return 0;
                  }
                  iVar4 = *(int *)((long)param_1 + 0xc);
                  if (iVar4 == 0) {
                    iVar4 = puVar9[1];
                    *(int *)((long)param_1 + 0xc) = iVar4;
                  }
                  if (iVar4 != 0x5c) {
                    return 0;
                  }
                  iVar4 = puVar9[2];
                  iVar2 = puVar9[6];
                  if (iVar4 < 2) {
                    iVar4 = 1;
                  }
                  iVar1 = iVar2;
                  if (iVar4 <= iVar2) {
                    iVar1 = iVar4;
                  }
                  puVar9[6] = iVar2 - iVar1;
                  *(long *)(puVar9 + 4) = *(long *)(puVar9 + 4) + (long)iVar1;
                  uStack_68 = *(undefined8 *)(puVar9 + 6);
                  local_70 = *(ushort **)(puVar9 + 4);
                  puVar9[1] = *puVar9;
                  uVar3 = FUN_012238e0(puVar9 + 1,&local_70);
                  puVar9[2] = uVar3;
                  puVar9 = (undefined4 *)*param_1;
                  *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
                  *(undefined4 *)((long)param_1 + 0xc) = 0;
                  if (puVar9[6] == 0) {
                    return 0;
                  }
                  iVar4 = puVar9[1];
                  *(int *)((long)param_1 + 0xc) = iVar4;
                  if (iVar4 != 0x75) {
                    return 0;
                  }
                  iVar4 = puVar9[2];
                  iVar2 = puVar9[6];
                  if (iVar4 < 2) {
                    iVar4 = 1;
                  }
                  iVar1 = iVar2;
                  if (iVar4 <= iVar2) {
                    iVar1 = iVar4;
                  }
                  puVar9[6] = iVar2 - iVar1;
                  *(long *)(puVar9 + 4) = *(long *)(puVar9 + 4) + (long)iVar1;
                  uStack_68 = *(undefined8 *)(puVar9 + 6);
                  local_70 = *(ushort **)(puVar9 + 4);
                  puVar9[1] = *puVar9;
                  uVar3 = FUN_012238e0(puVar9 + 1,&local_70);
                  puVar9[2] = uVar3;
                  *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
                  *(undefined4 *)((long)param_1 + 0xc) = 0;
                  uVar5 = FUN_0109ab34(param_1,(ulong)local_78 | 2);
                  if ((uVar5 & 1) == 0) {
                    return 0;
                  }
                  uStack_68 = CONCAT44(uStack_68._4_4_,2);
                  local_70 = local_78;
                  iVar4 = FUN_01223a54(&local_74,&local_70);
                  if (iVar4 != 2) {
                    return 0;
                  }
                  if ((0x1a < local_74 >> 0xb) && (0x101fff < local_74 - 0xe000)) {
                    return 0;
                  }
                }
                FUN_0122381c(&local_70);
                puVar7 = &local_88;
                local_80 = (uint)(byte)local_70;
                local_88 = (ulong)&local_70 | 1;
LAB_0109a918:
                FUN_0121d03c(param_2,puVar7);
                goto LAB_0109a964;
              }
              FUN_0121d138(param_2,uVar6,1);
LAB_0109a964:
              bVar10 = false;
            }
            else {
              bVar10 = true;
              if (local_74 != 0x5c) {
                if (local_74 == 0x22) {
                  return 1;
                }
                FUN_0122381c(&local_70);
                puVar7 = &local_98;
                local_90 = (uint)(byte)local_70;
                local_98 = (ulong)&local_70 | 1;
                goto LAB_0109a918;
              }
            }
switchD_0109a8e0_caseD_23:
            puVar9 = (undefined4 *)*param_1;
            piVar8 = puVar9 + 6;
            iVar4 = *piVar8;
            if (iVar4 == 0) {
              return 0;
            }
            local_74 = *(uint *)((long)param_1 + 0xc);
          } while (local_74 != 0);
        }
      }
    }
  }
  return 0;
}

