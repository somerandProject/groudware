// rea decompile_all
// name: FUN_010373a4
// address: 0x10373a4
// body: available
// range: 0x10373a4-0x1037597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1037594 to 0xff47b4 FUN_00ff47b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010373a4(long *param_1,undefined8 param_2,long *param_3)

{
  byte *pbVar1;
  uint uVar2;
  bool bVar3;
  byte *pbVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  ulong uVar8;
  byte *pbVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  undefined1 auStack_c0 [128];
  
  lVar7 = *param_3;
  if (lVar7 != 0) {
    if ((((*(ushort *)(lVar7 + 8) ^ 0xffff) & 0x202) == 0) && (*(char *)(lVar7 + 10) == '\x01')) {
      pbVar4 = *(byte **)(lVar7 + 0x10);
      goto LAB_01037404;
    }
    if ((*(ushort *)(lVar7 + 8) & 1) == 0) {
      pbVar4 = (byte *)FUN_00fdc388(lVar7,1);
      goto LAB_01037404;
    }
  }
  pbVar4 = (byte *)0x0;
LAB_01037404:
  lVar7 = *(long *)(*param_1 + 0x28);
  pbVar1 = (byte *)&DAT_002bc31a;
  if (pbVar4 != (byte *)0x0) {
    pbVar1 = pbVar4;
  }
  uVar2 = *(uint *)(lVar7 + 0x28);
  if (0 < (int)uVar2) {
    uVar8 = 0;
    lVar11 = *(long *)(lVar7 + 0x20);
    bVar3 = true;
    do {
      if ((*(long *)(lVar11 + uVar8 * 0x20 + 8) != 0) &&
         (pbVar4 = *(byte **)(lVar11 + uVar8 * 0x20), pbVar4 != (byte *)0x0)) {
        uVar10 = (ulong)*pbVar4;
        pbVar9 = pbVar1;
        if (*pbVar4 != 0) {
          do {
            pbVar4 = pbVar4 + 1;
            if ((&DAT_002fed8a)[uVar10] != (&DAT_002fed8a)[*pbVar9]) break;
            uVar10 = (ulong)*pbVar4;
            pbVar9 = pbVar9 + 1;
          } while (*pbVar4 != 0);
        }
        if ((&DAT_002fed8a)[uVar10] == (&DAT_002fed8a)[*pbVar9]) {
          if (bVar3) {
            if ((uVar8 & 0xfffffffe) == 0) {
              pcVar6 = "cannot detach database %s";
              goto LAB_01037500;
            }
            if (*(char *)(lVar7 + 0x4f) == '\0') {
              FUN_00fb2b08(0x80,auStack_c0,"cannot DETACH database within transaction");
              goto LAB_0103750c;
            }
            plVar12 = (long *)(lVar11 + (uVar8 & 0xffffffff) * 0x20 + 8);
            lVar5 = *plVar12;
            if ((*(char *)(lVar5 + 0x10) == '\0') && (*(int *)(lVar5 + 0x18) == 0)) {
              FUN_00fda094();
              *plVar12 = 0;
              *(undefined8 *)(lVar11 + (uVar8 & 0xffffffff) * 0x20 + 0x18) = 0;
              FUN_00ff47b4(lVar7);
              return;
            }
            pcVar6 = "database %s is locked";
            goto LAB_01037500;
          }
          break;
        }
      }
      uVar8 = uVar8 + 1;
      bVar3 = uVar8 < uVar2;
    } while (uVar8 != uVar2);
  }
  pcVar6 = "no such database: %s";
LAB_01037500:
  FUN_00fb2b08(0x80,auStack_c0,pcVar6);
LAB_0103750c:
  *(undefined4 *)((long)param_1 + 0x24) = 1;
  *(undefined1 *)((long)param_1 + 0x29) = 1;
  FUN_00fb8048(*param_1,auStack_c0,0xffffffff,1,0xffffffffffffffff);
  return;
}

