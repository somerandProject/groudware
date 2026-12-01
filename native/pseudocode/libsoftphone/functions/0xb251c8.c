// rea decompile_all
// name: FUN_00b251c8
// address: 0xb251c8
// body: available
// range: 0xb251c8-0xb2582b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb252d0 to 0x121c688 FUN_0121c688 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb2569c to 0x121ca80 FUN_0121ca80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb25798 to 0xb25944 FUN_00b25944 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b251c8(long param_1,long param_2)

{
  undefined4 uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 local_40;
  int local_38;
  
  if (0x27 < *(byte *)(param_2 + 0x17)) {
    bVar2 = *(byte *)(param_1 + 0x17);
    if (bVar2 < 0x28) {
      if (bVar2 == 5) {
        FUN_0121c8d0(param_1 + 7U & 0xfffffffffffffff8);
      }
      else if (bVar2 == 0) {
        FUN_0121c4d4(param_1 + 7U & 0xfffffffffffffff8);
      }
      *(undefined1 *)(param_1 + 0x17) = 0x28;
    }
    return;
  }
  if (*(byte *)(param_2 + 0x17) == 0) {
    uVar5 = param_2 + 7U & 0xfffffffffffffff8;
    bVar2 = *(byte *)(param_1 + 0x17);
    puVar6 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
    if ((puVar6 != (undefined8 *)0x0) && (bVar2 == 0)) {
      FUN_0121cd54(puVar6,uVar5,0,0x7fffffff);
      return;
    }
    if (bVar2 < 0x28) {
      if (bVar2 == 5) {
        FUN_0121c8d0(puVar6);
      }
      else if (bVar2 == 0) {
        FUN_0121c4d4(puVar6);
      }
    }
    *(undefined1 *)(param_1 + 0x17) = 0;
    *(undefined1 *)((long)puVar6 + 0xc) = 0;
    *puVar6 = (undefined1 *)((long)puVar6 + 0xc);
    *(undefined4 *)(puVar6 + 1) = 0;
    FUN_0121c688(puVar6,uVar5);
    return;
  }
  if (*(char *)(param_2 + 0x17) == '\x02') {
    puVar7 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
    bVar2 = *(byte *)(param_1 + 0x17);
    puVar6 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
    if ((puVar6 != (undefined8 *)0x0) && (bVar2 == 2)) {
      local_38 = *(int *)(puVar7 + 1);
      if (*(int *)(puVar6 + 1) == local_38) {
        local_40 = *puVar7;
        FUN_009feed0(puVar6,&local_40);
        return;
      }
      return;
    }
    if (bVar2 < 0x28) {
      if (bVar2 == 5) {
        FUN_0121c8d0(puVar6);
      }
      else if (bVar2 == 0) {
        FUN_0121c4d4(puVar6);
      }
    }
    uVar3 = 2;
  }
  else {
    if (*(char *)(param_2 + 0x17) != '\x01') {
      if (*(char *)(param_2 + 0x17) == '\x04') {
        puVar7 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
        bVar2 = *(byte *)(param_1 + 0x17);
        puVar6 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
        if ((puVar6 == (undefined8 *)0x0) || (bVar2 != 4)) {
          if (bVar2 < 0x28) {
            if (bVar2 == 5) {
              FUN_0121c8d0(puVar6);
            }
            else if (bVar2 == 0) {
              FUN_0121c4d4(puVar6);
            }
          }
          uVar4 = *puVar7;
          uVar1 = *(undefined4 *)(puVar7 + 1);
          *(undefined1 *)(param_1 + 0x17) = 4;
          *puVar6 = uVar4;
          *(undefined4 *)(puVar6 + 1) = uVar1;
        }
        else {
          uVar4 = *puVar7;
          *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar7 + 1);
          *puVar6 = uVar4;
        }
        *puVar7 = 0;
LAB_00b2556c:
        *(undefined4 *)(puVar7 + 1) = 0;
        return;
      }
      if (*(char *)(param_2 + 0x17) == '\x03') {
        puVar7 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
        bVar2 = *(byte *)(param_1 + 0x17);
        puVar6 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
        if ((puVar6 == (undefined8 *)0x0) || (bVar2 != 3)) {
          if (bVar2 < 0x28) {
            if (bVar2 == 5) {
              FUN_0121c8d0(puVar6);
            }
            else if (bVar2 == 0) {
              FUN_0121c4d4(puVar6);
            }
          }
          uVar4 = *puVar7;
          uVar1 = *(undefined4 *)(puVar7 + 1);
          *(undefined1 *)(param_1 + 0x17) = 3;
          *puVar6 = uVar4;
          *(undefined4 *)(puVar6 + 1) = uVar1;
          *(undefined4 *)(puVar7 + 1) = 0;
          *puVar7 = &DAT_002bc31a;
          return;
        }
        uVar4 = *puVar7;
        *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar7 + 1);
        *puVar6 = uVar4;
        *puVar7 = &DAT_002bc31a;
        goto LAB_00b2556c;
      }
      if (*(char *)(param_2 + 0x17) == '\x06') {
        puVar7 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
        bVar2 = *(byte *)(param_1 + 0x17);
        puVar6 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
        if ((puVar6 == (undefined8 *)0x0) || (bVar2 != 6)) {
          if (bVar2 < 0x28) {
            if (bVar2 == 5) {
              FUN_0121c8d0(puVar6);
            }
            else if (bVar2 == 0) {
              FUN_0121c4d4(puVar6);
            }
          }
          uVar4 = *puVar7;
          uVar1 = *(undefined4 *)(puVar7 + 1);
          *(undefined1 *)(param_1 + 0x17) = 6;
          *puVar6 = uVar4;
          *(undefined4 *)(puVar6 + 1) = uVar1;
        }
        else {
          uVar4 = *puVar7;
          *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar7 + 1);
          *puVar6 = uVar4;
        }
        *puVar7 = 0;
        *(undefined4 *)(puVar7 + 1) = 0;
        return;
      }
      if (*(char *)(param_2 + 0x17) == '\x05') {
        uVar5 = param_2 + 7U & 0xfffffffffffffff8;
        bVar2 = *(byte *)(param_1 + 0x17);
        puVar6 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
        if ((puVar6 != (undefined8 *)0x0) && (bVar2 == 5)) {
          FUN_0121e2c4(puVar6,uVar5,0,0x7fffffff);
          return;
        }
        if (bVar2 < 0x28) {
          if (bVar2 == 5) {
            FUN_0121c8d0(puVar6);
          }
          else if (bVar2 == 0) {
            FUN_0121c4d4(puVar6);
          }
        }
        *(undefined1 *)(param_1 + 0x17) = 5;
        *(undefined4 *)((long)puVar6 + 0xc) = 0;
        *puVar6 = (undefined4 *)((long)puVar6 + 0xc);
        *(undefined4 *)(puVar6 + 1) = 0;
        FUN_0121ca80(puVar6,uVar5);
        return;
      }
      if (*(char *)(param_2 + 0x17) == '\b') {
        puVar7 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
        bVar2 = *(byte *)(param_1 + 0x17);
        puVar6 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
        if ((puVar6 != (undefined8 *)0x0) && (bVar2 == 8)) {
          *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar7 + 1);
          *puVar6 = *puVar7;
          goto LAB_00b25810;
        }
        if (bVar2 < 0x28) {
          if (bVar2 == 5) {
            FUN_0121c8d0(puVar6);
          }
          else if (bVar2 == 0) {
            FUN_0121c4d4(puVar6);
          }
        }
        uVar3 = 8;
      }
      else {
        if (*(char *)(param_2 + 0x17) != '\a') {
          FUN_00b25944(param_1);
          return;
        }
        puVar7 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
        bVar2 = *(byte *)(param_1 + 0x17);
        puVar6 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
        if ((puVar6 != (undefined8 *)0x0) && (bVar2 == 7)) {
          local_38 = *(int *)(puVar7 + 1);
          if (*(int *)(puVar6 + 1) == local_38) {
            local_40 = *puVar7;
            FUN_00b2582c(puVar6,&local_40);
            return;
          }
          return;
        }
        if (bVar2 < 0x28) {
          if (bVar2 == 5) {
            FUN_0121c8d0(puVar6);
          }
          else if (bVar2 == 0) {
            FUN_0121c4d4(puVar6);
            uVar3 = 7;
            goto LAB_00b257fc;
          }
        }
        uVar3 = 7;
      }
LAB_00b257fc:
      *(undefined1 *)(param_1 + 0x17) = uVar3;
      *puVar6 = *puVar7;
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar7 + 1);
LAB_00b25810:
      *puVar7 = 0;
      *(undefined4 *)(puVar7 + 1) = 0;
      return;
    }
    puVar7 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
    bVar2 = *(byte *)(param_1 + 0x17);
    puVar6 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
    if ((puVar6 != (undefined8 *)0x0) && (bVar2 == 1)) {
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar7 + 1);
      *puVar6 = *puVar7;
      goto LAB_00b25408;
    }
    if (bVar2 < 0x28) {
      if (bVar2 == 5) {
        FUN_0121c8d0(puVar6);
      }
      else if (bVar2 == 0) {
        FUN_0121c4d4(puVar6);
      }
    }
    uVar3 = 1;
  }
  *(undefined1 *)(param_1 + 0x17) = uVar3;
  *puVar6 = *puVar7;
  *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar7 + 1);
LAB_00b25408:
  *puVar7 = 0;
  *(undefined4 *)(puVar7 + 1) = 0;
  return;
}

