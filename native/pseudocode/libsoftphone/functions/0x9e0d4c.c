// rea decompile_all
// name: FUN_009e0d4c
// address: 0x9e0d4c
// body: available
// range: 0x9e0d4c-0x9e0f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e0d4c(long param_1,int param_2,uint param_3,long *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  long *plVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long *plVar14;
  long *local_480 [128];
  long local_80;
  int local_78;
  undefined1 *local_70;
  undefined4 local_68;
  
  puVar1 = (undefined8 *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x20) != param_2) {
    puVar1 = (undefined8 *)(param_1 + 0x30);
  }
  uVar7 = (**(code **)(*(long *)*puVar1 + 0x18))();
  uVar4 = (**(code **)(**(long **)(param_1 + 0x38) + 0x10))();
  uVar10 = -uVar4;
  if (-1 < (int)uVar4) {
    uVar10 = uVar4;
  }
  uVar11 = -param_3;
  if (-1 < (int)param_3) {
    uVar11 = param_3;
  }
  if (uVar4 != 0) {
    if (param_3 == 0) {
      uVar11 = uVar10;
    }
    else {
      if (((uVar10 | uVar11) & 1) == 0) {
        uVar12 = 0;
        uVar13 = uVar10;
        uVar9 = uVar11;
        do {
          uVar11 = uVar9 >> 1;
          uVar3 = uVar13 | uVar9;
          uVar12 = uVar12 + 1;
          uVar10 = uVar13 >> 1;
          uVar13 = uVar13 >> 1;
          uVar9 = uVar11;
        } while ((uVar3 >> 1 & 1) == 0);
      }
      else {
        uVar12 = 0;
      }
      do {
        uVar13 = uVar10;
        uVar10 = uVar13 >> 1;
      } while ((uVar13 & 1) == 0);
      do {
        do {
          uVar10 = uVar11;
          uVar11 = uVar10 >> 1;
        } while ((uVar10 & 1) == 0);
        uVar9 = uVar13;
        if (uVar13 <= uVar10) {
          uVar9 = uVar10;
          uVar10 = uVar13;
        }
        uVar13 = uVar10;
        uVar11 = uVar9 - uVar13;
      } while (uVar9 - uVar13 != 0);
      uVar11 = uVar13 << (ulong)(uVar12 & 0x1f);
    }
  }
  uVar10 = 0;
  if (uVar11 != 0) {
    uVar10 = (int)uVar4 / (int)uVar11;
  }
  iVar2 = 0;
  if (uVar11 != 0) {
    iVar2 = (int)param_3 / (int)uVar11;
  }
  if (uVar7 != ((long)iVar2 | (ulong)uVar10 << 0x20)) {
    FUN_01071f28(local_480);
    if ((long **)puVar1 != local_480) {
                    /* try { // try from 009e0e60 to 009e0e63 has its CatchHandler @ 009e0f60 */
      plVar8 = (long *)FUN_01072094();
      plVar14 = (long *)*puVar1;
      *puVar1 = local_480[0];
      local_480[0] = plVar8;
                    /* try { // try from 009e0e70 to 009e0e73 has its CatchHandler @ 009e0f5c */
      plVar8 = (long *)FUN_01072094();
      if ((plVar14 != (long *)0x0) && (plVar14 != plVar8)) {
        (**(code **)(*plVar14 + 8))(plVar14);
      }
    }
    plVar8 = local_480[0];
                    /* try { // try from 009e0e94 to 009e0e97 has its CatchHandler @ 009e0f74 */
    plVar14 = (long *)FUN_01072094();
    if ((plVar8 != plVar14) && (local_480[0] != (long *)0x0)) {
      (**(code **)(*local_480[0] + 8))();
    }
  }
  iVar2 = (int)param_4[1];
  while (iVar2 != 0) {
                    /* try { // try from 009e0ed0 to 009e0ed7 has its CatchHandler @ 009e0f78 */
    iVar5 = (**(code **)(*(long *)*puVar1 + 0x28))((long *)*puVar1,0x200);
    local_80 = *param_4;
    if (iVar2 <= iVar5) {
      iVar5 = iVar2;
    }
    local_68 = 0x200;
                    /* try { // try from 009e0f00 to 009e0f1f has its CatchHandler @ 009e0f7c */
    local_78 = iVar5;
    local_70 = (undefined1 *)local_480;
    uVar6 = (**(code **)(*(long *)*puVar1 + 0x48))((long *)*puVar1,&local_70,&local_80);
    FUN_009e1cd8(*(undefined8 *)(param_1 + 0x10),param_2,local_480,uVar6);
    iVar2 = (int)param_4[1] - iVar5;
    *(int *)(param_4 + 1) = iVar2;
    *param_4 = *param_4 + (long)iVar5 * 2;
  }
  return;
}

