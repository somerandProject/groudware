// rea decompile_all
// name: FUN_00b92d50
// address: 0xb92d50
// body: available
// range: 0xb92d50-0xb93107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00b92d50(long param_1)

{
  long *plVar1;
  undefined1 uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  plVar1 = (long *)(param_1 + 0x10);
  local_60 = "s";
  local_58 = 1;
  uVar3 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
  if (((int)uVar3 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  local_58 = 2;
  local_60 = "sm";
  uVar3 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
  if (((int)uVar3 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar7 == 0)) {
    lVar7 = FUN_0122c33c();
  }
  local_58 = 3;
  local_60 = "svm";
  uVar3 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
  if (((int)uVar3 < 0) || (lVar8 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar8 == 0)) {
    lVar8 = FUN_0122c33c();
  }
  local_58 = 8;
  local_60 = "s_missed";
  uVar3 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
  if (((int)uVar3 < 0) || (lVar9 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar9 == 0)) {
    lVar9 = FUN_0122c33c();
  }
  local_58 = 0xb;
  local_60 = "s_elsewhere";
  uVar3 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
  if (((int)uVar3 < 0) || (lVar10 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar10 == 0)) {
    lVar10 = FUN_0122c33c();
  }
  local_58 = 4;
  local_60 = "type";
  uVar3 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
  if (((int)uVar3 < 0) || (lVar11 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar11 == 0)) {
    lVar11 = FUN_0122c33c();
  }
  local_58 = 4;
  local_60 = "json";
  uVar3 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
  if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  if (*(int *)(*(long *)(lVar4 + 8) + -4) == 0) {
    local_58 = 2;
    local_60 = "cb";
    uVar3 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
    if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
      lVar4 = FUN_0122c33c();
    }
    if (*(int *)(*(long *)(lVar4 + 8) + -4) == 0) {
      local_58 = 6;
      local_60 = "pushId";
      uVar3 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
      if (((int)uVar3 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar4 == 0)) {
        lVar4 = FUN_0122c33c();
      }
      if (*(int *)(*(long *)(lVar4 + 8) + -4) == 0) {
        if (*(int *)(*(long *)(lVar6 + 8) + -4) == 0) {
          if (*(int *)(*(long *)(lVar7 + 8) + -4) == 0) {
            if (*(int *)(*(long *)(lVar8 + 8) + -4) == 0) {
              if (*(int *)(*(long *)(lVar9 + 8) + -4) == 0) {
                if (*(int *)(*(long *)(lVar10 + 8) + -4) == 0) {
                  lVar11 = lVar11 + 8;
                  local_70 = "about-to-expire";
                  local_68 = 0xf;
                  uVar5 = FUN_0099a5e4(lVar11,&local_70);
                  if ((uVar5 & 1) == 0) {
                    local_78 = 0xb;
                    local_80 = "reprovision";
                    uVar5 = FUN_0099a5e4(lVar11,&local_80);
                    if ((uVar5 & 1) == 0) {
                      local_88 = 7;
                      local_90 = "command";
                      uVar5 = FUN_0099a5e4(lVar11,&local_90);
                      uVar2 = 10;
                      if ((uVar5 & 1) == 0) {
                        uVar2 = 0;
                      }
                    }
                    else {
                      uVar2 = 9;
                    }
                  }
                  else {
                    uVar2 = 8;
                  }
                }
                else {
                  uVar2 = 7;
                }
              }
              else {
                uVar2 = 6;
              }
            }
            else {
              uVar2 = 3;
            }
          }
          else {
            uVar2 = 2;
          }
        }
        else {
          local_58 = 1;
          local_60 = "c";
          uVar3 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
          if (((int)uVar3 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar3 * 8), lVar6 == 0)) {
            lVar6 = FUN_0122c33c();
          }
          uVar2 = *(int *)(*(long *)(lVar6 + 8) + -4) != 0;
        }
      }
      else {
        uVar2 = 4;
      }
    }
    else {
      uVar2 = 5;
    }
  }
  else {
    uVar2 = 0xb;
  }
  return uVar2;
}

