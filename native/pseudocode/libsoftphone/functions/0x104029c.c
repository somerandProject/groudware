// rea decompile_all
// name: FUN_0104029c
// address: 0x104029c
// body: available
// range: 0x104029c-0x1040443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0104029c(long *param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *pcVar8;
  ulong uVar9;
  int local_34;
  
  lVar3 = *param_3;
  if (lVar3 == 0) {
LAB_01040310:
    pcVar4 = (char *)0x0;
    lVar3 = param_3[1];
  }
  else if ((((*(ushort *)(lVar3 + 8) ^ 0xffff) & 0x202) == 0) && (*(char *)(lVar3 + 10) == '\x01'))
  {
    pcVar4 = *(char **)(lVar3 + 0x10);
    lVar3 = param_3[1];
  }
  else {
    if ((*(ushort *)(lVar3 + 8) & 1) != 0) goto LAB_01040310;
    pcVar4 = (char *)FUN_00fdc388(lVar3,1);
    lVar3 = param_3[1];
  }
  if (lVar3 != 0) {
    if ((((*(ushort *)(lVar3 + 8) ^ 0xffff) & 0x202) == 0) && (*(char *)(lVar3 + 10) == '\x01')) {
      uVar5 = *(undefined8 *)(lVar3 + 0x10);
      goto joined_r0x0104033c;
    }
    if ((*(ushort *)(lVar3 + 8) & 1) == 0) {
      uVar5 = FUN_00fdc388(lVar3,1);
      goto joined_r0x0104033c;
    }
  }
  uVar5 = 0;
joined_r0x0104033c:
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    uVar1 = 0;
    uVar6 = *(undefined8 *)(*param_1 + 0x28);
    pcVar7 = pcVar4;
    do {
      uVar9 = (ulong)uVar1;
      pcVar8 = pcVar7;
      do {
        pcVar8 = pcVar8 + (int)uVar1;
        uVar1 = FUN_00ff3cd8(pcVar8,&local_34);
      } while (local_34 == 0x97);
      if ((local_34 == 0x7d) || (local_34 == 0x16)) {
        uVar5 = FUN_00fbcaf4(uVar6,"%.*s\"%w\"%s",(int)pcVar7 - (int)pcVar4,pcVar4,uVar5,
                             pcVar7 + uVar9);
        iVar2 = FUN_00fb8048(*param_1,uVar5,0xffffffff,1,&LAB_00faeadc);
        if (iVar2 == 0x12) {
          *(undefined4 *)((long)param_1 + 0x24) = 0x12;
          *(undefined1 *)((long)param_1 + 0x29) = 1;
          FUN_00fb8048(*param_1,"string or blob too big",0xffffffff,1,0);
          return;
        }
        return;
      }
      pcVar7 = pcVar8;
    } while (*pcVar8 != '\0');
  }
  return;
}

