// rea decompile_all
// name: FUN_01009568
// address: 0x1009568
// body: available
// range: 0x1009568-0x10098cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10096cc to 0xfbc9d8 FUN_00fbc9d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10098b4 to 0x10392c0 FUN_010392c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01009568(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  undefined8 uVar17;
  char *pcVar18;
  char *pcVar19;
  long *plVar20;
  long local_68;
  
  if (*(int *)((long)param_1 + 0x4c) != 0) {
    return;
  }
  lVar14 = *param_1;
  if (*(char *)(lVar14 + 0x51) != '\0') {
    return;
  }
  plVar20 = (long *)param_1[0x44];
  if (plVar20[0xd] == 0) {
    uVar15 = 0xfff0bdc0;
  }
  else {
    uVar15 = (ulong)*(uint *)(lVar14 + 0x28);
    if ((int)*(uint *)(lVar14 + 0x28) < 1) {
      uVar15 = 0;
    }
    else {
      uVar11 = 0;
      plVar13 = (long *)(*(long *)(lVar14 + 0x20) + 0x18);
      do {
        if (*plVar13 == plVar20[0xd]) {
          uVar15 = uVar11 & 0xffffffff;
          break;
        }
        uVar11 = uVar11 + 1;
        plVar13 = plVar13 + 4;
      } while (uVar15 != uVar11);
    }
  }
  lVar1 = *plVar20;
  lVar2 = plVar20[1];
  lVar16 = (long)*(short *)((long)plVar20 + 0x3e) + -1;
  uVar17 = *(undefined8 *)
            (*(long *)(lVar14 + 0x20) + (-(uVar15 >> 0x1f) & 0xffffffe000000000 | uVar15 << 5));
  pcVar18 = *(char **)(lVar2 + lVar16 * 0x30 + 8);
  puVar5 = (undefined8 *)FUN_00fc57d8(lVar14,lVar1 + 0x10,uVar17);
  lVar12 = *param_1;
  if (((*(char *)(lVar12 + 0xa1) == '\0') && (*(char *)((long)param_1 + 499) == '\0')) &&
     (*(code **)(lVar12 + 0x180) != (code *)0x0)) {
    uVar3 = (**(code **)(lVar12 + 0x180))
                      (*(undefined8 *)(lVar12 + 0x188),0x1a,uVar17,*puVar5,0,param_1[0x46]);
    if (uVar3 == 1) {
      uVar8 = 0x17;
      pcVar18 = "not authorized";
LAB_0100979c:
      FUN_00fbc9d8(param_1,pcVar18);
      *(undefined4 *)(param_1 + 3) = uVar8;
      return;
    }
    if ((uVar3 & 0xfffffffd) != 0) {
      uVar8 = 1;
      pcVar18 = "authorizer malfunction";
      goto LAB_0100979c;
    }
    if (uVar3 != 0) {
      return;
    }
  }
  pcVar19 = pcVar18;
  if ((pcVar18 != (char *)0x0) && (pcVar19 = (char *)0x0, *pcVar18 != 'e')) {
    pcVar19 = pcVar18;
  }
  if ((*(byte *)(lVar2 + lVar16 * 0x30 + 0x2b) & 1) == 0) {
    if (plVar20[2] == 0) {
      if ((((*(byte *)(lVar14 + 0x2e) >> 3 & 1) == 0) || (plVar20[4] == 0)) ||
         (pcVar19 == (char *)0x0)) {
        if ((*(char *)(lVar2 + lVar16 * 0x30 + 0x28) == '\0') || (pcVar19 != (char *)0x0)) {
          if (pcVar19 == (char *)0x0) {
LAB_010097c0:
            pbVar6 = (byte *)FUN_00ff4524(lVar14,*param_2,*(undefined4 *)(param_2 + 1));
            if (pbVar6 != (byte *)0x0) {
              uVar3 = *(uint *)(lVar14 + 0x2c);
              uVar7 = uVar3;
              if (*(int *)(param_2 + 1) - 1U != 0) {
                pbVar10 = pbVar6 + (*(int *)(param_2 + 1) - 1U);
                do {
                  if (((ulong)*pbVar10 != 0x3b) && (((&DAT_002feeb6)[*pbVar10] & 1) == 0)) break;
                  pbVar9 = pbVar10 + -1;
                  *pbVar10 = 0;
                  pbVar10 = pbVar9;
                } while (pbVar6 < pbVar9);
                uVar7 = *(uint *)(lVar14 + 0x2c);
              }
              lVar2 = plVar20[9];
              pcVar18 = "sqlite_temp_master";
              if ((int)uVar15 != 1) {
                pcVar18 = "sqlite_master";
              }
              *(uint *)(lVar14 + 0x2c) = uVar7 | 0x200000;
              FUN_01014110(param_1,
                           "UPDATE \"%w\".%s SET sql = substr(sql,1,%d) || \', \' || %Q || substr(sql,%d) WHERE type = \'table\' AND name = %Q"
                           ,uVar17,pcVar18,(int)lVar2,pbVar6,(int)lVar2 + 1,lVar1 + 0x10);
              FUN_00faf0e0(lVar14,pbVar6);
              *(uint *)(lVar14 + 0x2c) = uVar3;
            }
            uVar8 = 2;
            if (pcVar19 != (char *)0x0) {
              uVar8 = 3;
            }
            FUN_010395ec(param_1,uVar15,uVar8);
            FUN_010392c0(param_1,puVar5,*puVar5);
            return;
          }
          local_68 = 0;
          iVar4 = FUN_01010288(lVar14,pcVar19,1,0x41,&local_68);
          if (iVar4 == 0) {
            if (local_68 != 0) {
              FUN_00fc1768();
              goto LAB_010097c0;
            }
            FUN_00fbc9d8(param_1,"Cannot add a column with non-constant default");
          }
          else {
            *(undefined1 *)(lVar14 + 0x51) = 1;
          }
          return;
        }
        pcVar18 = "Cannot add a NOT NULL column with default value NULL";
      }
      else {
        pcVar18 = "Cannot add a REFERENCES column with non-NULL default value";
      }
    }
    else {
      pcVar18 = "Cannot add a UNIQUE column";
    }
  }
  else {
    pcVar18 = "Cannot add a PRIMARY KEY column";
  }
  FUN_00fbc9d8(param_1,pcVar18);
  return;
}

