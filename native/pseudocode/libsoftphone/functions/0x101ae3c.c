// rea decompile_all
// name: FUN_0101ae3c
// address: 0x101ae3c
// body: available
// range: 0x101ae3c-0x101b087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101ae3c(long *param_1,undefined4 param_2,uint param_3)

{
  char *pcVar1;
  byte bVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  
  plVar7 = (long *)param_1[2];
  if (plVar7 == (long *)0x0) {
    lVar6 = *param_1;
    plVar7 = (long *)FUN_00fb9b4c(lVar6,0x128);
    if (plVar7 == (long *)0x0) {
      param_1[2] = 0;
      lVar6 = param_1[0x38];
    }
    else {
      lVar4 = *(long *)(lVar6 + 8);
      *plVar7 = lVar6;
      if (lVar4 != 0) {
        *(long **)(lVar4 + 0x50) = plVar7;
      }
      plVar7[10] = 0;
      plVar7[0xb] = lVar4;
      *(long **)(lVar6 + 8) = plVar7;
      *(undefined4 *)((long)plVar7 + 0x44) = 0x26bceaa5;
      plVar7[6] = (long)param_1;
      param_1[2] = (long)plVar7;
      FUN_00ff4408(plVar7,0x9b,0,0,0);
      lVar6 = param_1[0x38];
    }
    if ((lVar6 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
  }
  if (*(char *)((long)param_1 + 0x1f) == '\0') {
    iVar5 = *(int *)((long)param_1 + 0x54) + 1;
    *(int *)((long)param_1 + 0x54) = iVar5;
  }
  else {
    bVar2 = *(char *)((long)param_1 + 0x1f) - 1;
    *(byte *)((long)param_1 + 0x1f) = bVar2;
    iVar5 = *(int *)((long)param_1 + (ulong)bVar2 * 4 + 0x24);
  }
  FUN_00ff4408(plVar7,0x75,param_2,iVar5,(ulong)param_3);
  plVar7 = param_1;
  if ((long *)param_1[0x38] != (long *)0x0) {
    plVar7 = (long *)param_1[0x38];
  }
  uVar3 = *(undefined8 *)
           (*(long *)(*param_1 + 0x20) +
           (-(ulong)(param_3 >> 0x1f) & 0xffffffe000000000 | (ulong)param_3 << 5));
  pcVar1 = "sqlite_temp_master";
  if (param_3 != 1) {
    pcVar1 = "sqlite_master";
  }
  *(undefined1 *)((long)plVar7 + 0x21) = 1;
  FUN_01014110(param_1,"UPDATE %Q.%s SET rootpage=%d WHERE #%d AND rootpage=#%d",uVar3,pcVar1,
               param_2,iVar5,iVar5);
  if (iVar5 != 0) {
    bVar2 = *(byte *)((long)param_1 + 0x1f);
    if (bVar2 < 8) {
      if (*(int *)((long)param_1 + 0x94) == iVar5) {
        param_1 = param_1 + 0x11;
      }
      else if ((int)param_1[0x15] == iVar5) {
        param_1 = (long *)((long)param_1 + 0x9c);
      }
      else if (*(int *)((long)param_1 + 0xbc) == iVar5) {
        param_1 = param_1 + 0x16;
      }
      else if ((int)param_1[0x1a] == iVar5) {
        param_1 = (long *)((long)param_1 + 0xc4);
      }
      else if (*(int *)((long)param_1 + 0xe4) == iVar5) {
        param_1 = param_1 + 0x1b;
      }
      else if ((int)param_1[0x1f] == iVar5) {
        param_1 = (long *)((long)param_1 + 0xec);
      }
      else if (*(int *)((long)param_1 + 0x10c) == iVar5) {
        param_1 = param_1 + 0x20;
      }
      else if ((int)param_1[0x24] == iVar5) {
        param_1 = (long *)((long)param_1 + 0x114);
      }
      else if (*(int *)((long)param_1 + 0x134) == iVar5) {
        param_1 = param_1 + 0x25;
      }
      else {
        if ((int)param_1[0x29] != iVar5) {
          *(byte *)((long)param_1 + 0x1f) = bVar2 + 1;
          *(int *)((long)param_1 + (ulong)bVar2 * 4 + 0x24) = iVar5;
          return;
        }
        param_1 = (long *)((long)param_1 + 0x13c);
      }
      *(undefined1 *)((long)param_1 + 6) = 1;
    }
  }
  return;
}

