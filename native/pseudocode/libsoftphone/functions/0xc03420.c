// rea decompile_all
// name: FUN_00c03420
// address: 0xc03420
// body: available
// range: 0xc03420-0xc03877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00c03420(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  ulong *puVar8;
  byte bVar9;
  bool bVar10;
  ulong uVar11;
  byte *pbVar12;
  uint uVar13;
  ulong local_b0;
  uint local_a8;
  ulong local_a0;
  uint local_98;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined1 local_8a;
  undefined1 local_89;
  undefined1 *local_88;
  int iStack_80;
  undefined4 uStack_7c;
  ulong local_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 *)*param_2 = 0;
  iVar6 = *(int *)(param_1 + 0x60);
  if (iVar6 == 0) {
    bVar9 = 1;
  }
  else {
    bVar10 = false;
    plVar1 = (long *)(param_1 + 0x58);
    lVar2 = param_1 + 0x4c;
    do {
      uVar13 = *(uint *)(param_1 + 0x6c);
      if (uVar13 == 0) {
        uVar13 = *(uint *)(param_1 + 0x4c);
        *(uint *)(param_1 + 0x6c) = uVar13;
        if (uVar13 == 0) break;
      }
      if (bVar10) {
        iVar4 = *(int *)(param_1 + 0x50);
        if (iVar4 < 2) {
          iVar4 = 1;
        }
        iVar5 = iVar6;
        if (iVar4 <= iVar6) {
          iVar5 = iVar4;
        }
        *(int *)(param_1 + 0x60) = iVar6 - iVar5;
        *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + (long)iVar5;
        uStack_68 = *(undefined8 *)(param_1 + 0x60);
        local_70 = (undefined1 *)*plVar1;
        *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x48);
        iVar6 = FUN_012238e0(lVar2,&local_70);
        bVar10 = false;
        *(int *)(param_1 + 0x50) = iVar6;
        *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
        *(undefined4 *)(param_1 + 0x6c) = 0;
        switch(uVar13) {
        case 0x22:
        case 0x2c:
        case 0x2f:
        case 0x3b:
        case 0x5c:
          break;
        default:
          goto switchD_00c0350c_caseD_23;
        case 0x62:
          uVar13 = 8;
          break;
        case 0x66:
          uVar13 = 0xc;
          break;
        case 0x6e:
          uVar13 = 10;
          break;
        case 0x72:
          uVar13 = 0xd;
          break;
        case 0x74:
          uVar13 = 9;
          break;
        case 0x75:
          iVar4 = *(int *)(param_1 + 0x60);
          if (iVar4 == 0) {
            return 0;
          }
          iVar5 = *(int *)(param_1 + 0x4c);
          *(int *)(param_1 + 0x6c) = iVar5;
          if (iVar5 == 0) {
            return 0;
          }
          if (iVar6 < 2) {
            iVar6 = 1;
          }
          iVar3 = iVar4;
          if (iVar6 <= iVar4) {
            iVar3 = iVar6;
          }
          local_8c = (undefined1)iVar5;
          *(int *)(param_1 + 0x60) = iVar4 - iVar3;
          *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + (long)iVar3;
          uStack_68 = *(undefined8 *)(param_1 + 0x60);
          local_70 = (undefined1 *)*plVar1;
          *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x48);
          iVar6 = FUN_012238e0(lVar2,&local_70);
          *(int *)(param_1 + 0x50) = iVar6;
          iVar4 = *(int *)(param_1 + 0x60);
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
          *(undefined4 *)(param_1 + 0x6c) = 0;
          if (iVar4 == 0) {
            return 0;
          }
          iVar5 = *(int *)(param_1 + 0x4c);
          *(int *)(param_1 + 0x6c) = iVar5;
          if (iVar5 == 0) {
            return 0;
          }
          if (iVar6 < 2) {
            iVar6 = 1;
          }
          iVar3 = iVar4;
          if (iVar6 <= iVar4) {
            iVar3 = iVar6;
          }
          local_8b = (undefined1)iVar5;
          *(int *)(param_1 + 0x60) = iVar4 - iVar3;
          *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + (long)iVar3;
          uStack_68 = *(undefined8 *)(param_1 + 0x60);
          local_70 = (undefined1 *)*plVar1;
          *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x48);
          iVar6 = FUN_012238e0(lVar2,&local_70);
          *(int *)(param_1 + 0x50) = iVar6;
          iVar4 = *(int *)(param_1 + 0x60);
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
          *(undefined4 *)(param_1 + 0x6c) = 0;
          if (iVar4 == 0) {
            return 0;
          }
          iVar5 = *(int *)(param_1 + 0x4c);
          *(int *)(param_1 + 0x6c) = iVar5;
          if (iVar5 == 0) {
            return 0;
          }
          if (iVar6 < 2) {
            iVar6 = 1;
          }
          iVar3 = iVar4;
          if (iVar6 <= iVar4) {
            iVar3 = iVar6;
          }
          local_8a = (undefined1)iVar5;
          *(int *)(param_1 + 0x60) = iVar4 - iVar3;
          *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + (long)iVar3;
          uStack_68 = *(undefined8 *)(param_1 + 0x60);
          local_70 = (undefined1 *)*plVar1;
          *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x48);
          iVar6 = FUN_012238e0(lVar2,&local_70);
          *(int *)(param_1 + 0x50) = iVar6;
          iVar4 = *(int *)(param_1 + 0x60);
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
          *(undefined4 *)(param_1 + 0x6c) = 0;
          if (iVar4 == 0) {
            return 0;
          }
          iVar5 = *(int *)(param_1 + 0x4c);
          *(int *)(param_1 + 0x6c) = iVar5;
          if (iVar5 == 0) {
            return 0;
          }
          if (iVar6 < 2) {
            iVar6 = 1;
          }
          iVar3 = iVar4;
          if (iVar6 <= iVar4) {
            iVar3 = iVar6;
          }
          local_89 = (undefined1)iVar5;
          *(int *)(param_1 + 0x60) = iVar4 - iVar3;
          *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + (long)iVar3;
          uStack_68 = *(undefined8 *)(param_1 + 0x60);
          local_70 = (undefined1 *)*plVar1;
          *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x48);
          uVar7 = FUN_012238e0(lVar2,&local_70);
          iStack_80 = 4;
          uStack_68 = CONCAT44(uStack_7c,4);
          *(undefined4 *)(param_1 + 0x50) = uVar7;
          local_78 = 0;
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
          *(undefined4 *)(param_1 + 0x6c) = 0;
          local_88 = &local_8c;
          local_70 = &local_8c;
          uVar11 = FUN_01051e50(&local_78,0,0xffffffff,&local_70,&local_88);
          if ((uVar11 & 1) == 0) {
            return 0;
          }
          if (iStack_80 != 0) {
            return 0;
          }
          if ((0x1a < ((uint)(local_78 >> 0xb) & 0x1fffff)) &&
             (0x80 < (int)local_78 - 0xe000U >> 0xd)) {
            return 0;
          }
          FUN_0122381c(&local_70);
          puVar8 = &local_a0;
          local_98 = (uint)(byte)local_70;
          local_a0 = (ulong)&local_70 | 1;
LAB_00c035cc:
          FUN_0121d03c(param_2,puVar8);
          goto LAB_00c035d4;
        }
        FUN_0121d138(param_2,uVar13,1);
LAB_00c035d4:
        bVar10 = false;
      }
      else {
        uVar11 = (ulong)*(uint *)(param_3 + 1);
        if (0 < (int)*(uint *)(param_3 + 1)) {
          pbVar12 = (byte *)*param_3;
          do {
            if (uVar13 == *pbVar12) {
              return 1;
            }
            pbVar12 = pbVar12 + 1;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        iVar4 = *(int *)(param_1 + 0x50);
        if (iVar4 < 2) {
          iVar4 = 1;
        }
        iVar5 = iVar6;
        if (iVar4 <= iVar6) {
          iVar5 = iVar4;
        }
        *(int *)(param_1 + 0x60) = iVar6 - iVar5;
        *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + (long)iVar5;
        uStack_68 = *(undefined8 *)(param_1 + 0x60);
        local_70 = (undefined1 *)*plVar1;
        *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x48);
        uVar7 = FUN_012238e0(lVar2,&local_70);
        *(undefined4 *)(param_1 + 0x50) = uVar7;
        *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
        *(undefined4 *)(param_1 + 0x6c) = 0;
        if (uVar13 != 0x5c) {
          FUN_0122381c(&local_70,uVar13);
          local_a8 = (uint)(byte)local_70;
          puVar8 = &local_b0;
          local_b0 = (ulong)&local_70 | 1;
          goto LAB_00c035cc;
        }
        bVar10 = true;
      }
switchD_00c0350c_caseD_23:
      iVar6 = *(int *)(param_1 + 0x60);
    } while (iVar6 != 0);
    bVar9 = bVar10 ^ 1;
  }
  return bVar9;
}

