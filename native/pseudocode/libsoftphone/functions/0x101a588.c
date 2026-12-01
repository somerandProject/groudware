// rea decompile_all
// name: FUN_0101a588
// address: 0x101a588
// body: available
// range: 0x101a588-0x101a79b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101a798 to 0x100fd58 FUN_0100fd58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101a588(undefined8 *param_1,undefined4 param_2,long param_3)

{
  char cVar1;
  undefined8 uVar2;
  char *pcVar3;
  size_t sVar4;
  uint uVar5;
  long lVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  char *__src;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined1 local_64;
  
  local_88 = *param_1;
  puVar11 = *(undefined8 **)(param_3 + 0x18);
  local_78 = 0;
  local_70 = 0;
  local_68 = 200;
  uStack_80 = 0;
  local_64 = 0;
  if (*(short *)(param_3 + 0x56) != 0) {
    uVar12 = 0;
    do {
      __src = *(char **)(puVar11[1] + (long)*(short *)(*(long *)(param_3 + 8) + uVar12 * 2) * 0x30);
      if (uVar12 == 0) {
LAB_0101a65c:
        pcVar3 = (char *)*puVar11;
        if (pcVar3 != (char *)0x0) goto LAB_0101a664;
LAB_0101a698:
        sVar4 = 0;
      }
      else {
        lVar6 = (long)(int)local_70;
        if ((int)local_70 + 2 < local_70._4_4_) {
          local_70 = CONCAT44(local_70._4_4_,(int)local_70 + 2);
          *(undefined2 *)(local_78 + lVar6) = 0x202c;
          goto LAB_0101a65c;
        }
        FUN_00fc752c(&local_88,&DAT_002b8fef,2);
        pcVar3 = (char *)*puVar11;
        if (pcVar3 == (char *)0x0) goto LAB_0101a698;
LAB_0101a664:
        uVar5 = 0xffffffff;
        pcVar8 = pcVar3;
        do {
          cVar1 = *pcVar8;
          uVar5 = uVar5 + 1;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        sVar4 = (size_t)(uVar5 & 0x3fffffff);
      }
      iVar9 = local_70._4_4_;
      lVar6 = (long)(int)local_70;
      iVar10 = (int)local_70 + (int)sVar4;
      if (iVar10 < local_70._4_4_) {
        local_70 = CONCAT44(local_70._4_4_,iVar10);
        memcpy((void *)(local_78 + lVar6),pcVar3,sVar4);
      }
      else {
        FUN_00fc752c(&local_88);
        iVar9 = local_70._4_4_;
        iVar10 = (int)local_70;
      }
      if (iVar10 + 1 < iVar9) {
        local_70 = CONCAT44(local_70._4_4_,iVar10 + 1);
        *(undefined1 *)(local_78 + iVar10) = 0x2e;
        if (__src != (char *)0x0) goto LAB_0101a6f0;
LAB_0101a720:
        sVar4 = 0;
      }
      else {
        FUN_00fc752c(&local_88,&DAT_00271aca,1);
        if (__src == (char *)0x0) goto LAB_0101a720;
LAB_0101a6f0:
        uVar5 = 0xffffffff;
        pcVar3 = __src;
        do {
          cVar1 = *pcVar3;
          uVar5 = uVar5 + 1;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        sVar4 = (size_t)(uVar5 & 0x3fffffff);
      }
      lVar6 = (long)(int)local_70;
      iVar10 = (int)local_70 + (int)sVar4;
      if (iVar10 < local_70._4_4_) {
        local_70 = CONCAT44(local_70._4_4_,iVar10);
        memcpy((void *)(local_78 + lVar6),__src,sVar4);
      }
      else {
        FUN_00fc752c(&local_88,__src);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(ushort *)(param_3 + 0x56));
  }
  uVar2 = FUN_00fb28bc(&local_88);
  uVar7 = 0x613;
  if ((*(byte *)(param_3 + 0x5b) & 3) != 2) {
    uVar7 = 0x813;
  }
  FUN_0100fd58(param_1,uVar7,param_2,uVar2,0xff,2);
  return;
}

