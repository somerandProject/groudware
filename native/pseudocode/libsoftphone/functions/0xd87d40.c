// rea decompile_all
// name: FUN_00d87d40
// address: 0xd87d40
// body: available
// range: 0xd87d40-0xd87f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd87ec8 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d87d40(long *param_1,int param_2)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  void *pvVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  char *pcVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  void *__s;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  pvVar5 = operator_new__((long)param_2 * 0x60);
  uVar3 = *(uint *)(param_1 + 1);
  __s = (void *)*param_1;
  if (uVar3 == 0) {
    iVar6 = *(int *)((long)param_1 + 0xc);
    *param_1 = (long)pvVar5;
    *(undefined4 *)(param_1 + 1) = 0;
    *(int *)((long)param_1 + 0xc) = param_2;
  }
  else {
    lVar7 = 0;
    iVar8 = 0;
    do {
      puVar13 = (undefined8 *)((long)pvVar5 + lVar7);
      *(undefined8 *)((long)puVar13 + 0x57) = 0;
      *(undefined8 *)((long)puVar13 + 0x4f) = 0;
      puVar13[7] = 0;
      puVar13[6] = 0;
      puVar13[9] = 0;
      puVar13[8] = 0;
      puVar13[3] = 0;
      puVar13[2] = 0;
      puVar13[5] = 0;
      puVar13[4] = 0;
      puVar13[1] = 0;
      *puVar13 = 0;
      *(undefined1 *)((long)puVar13 + 0x5f) = 1;
      if (*(char *)((long)__s + lVar7 + 0x5f) == '\0') {
        *(undefined1 *)((long)puVar13 + 0x5f) = 0;
        puVar14 = (undefined8 *)((long)__s + lVar7 + 3 & 0xfffffffffffffffc);
        puVar13 = (undefined8 *)((long)pvVar5 + lVar7 + 3 & 0xfffffffffffffffc);
        uVar17 = *puVar14;
        uVar16 = puVar14[3];
        uVar15 = puVar14[2];
        puVar13[1] = puVar14[1];
        *puVar13 = uVar17;
        puVar13[3] = uVar16;
        puVar13[2] = uVar15;
        uVar19 = puVar14[7];
        uVar18 = puVar14[6];
        uVar17 = puVar14[9];
        uVar16 = puVar14[8];
        uVar15 = *(undefined8 *)((long)puVar14 + 0x4c);
        uVar21 = puVar14[5];
        uVar20 = puVar14[4];
        *(undefined8 *)((long)puVar13 + 0x54) = *(undefined8 *)((long)puVar14 + 0x54);
        *(undefined8 *)((long)puVar13 + 0x4c) = uVar15;
        puVar13[7] = uVar19;
        puVar13[6] = uVar18;
        puVar13[9] = uVar17;
        puVar13[8] = uVar16;
        puVar13[5] = uVar21;
        puVar13[4] = uVar20;
      }
      iVar8 = iVar8 + 1;
      lVar7 = lVar7 + 0x60;
    } while ((ulong)uVar3 * 0x60 != lVar7);
    iVar2 = (int)param_1[1];
    iVar6 = *(int *)((long)param_1 + 0xc);
    __s = (void *)*param_1;
    *param_1 = (long)pvVar5;
    uVar10 = (ulong)iVar2;
    *(int *)(param_1 + 1) = iVar8;
    *(int *)((long)param_1 + 0xc) = param_2;
    if (iVar2 != 0) {
      if (iVar2 - 1U != 0) {
        uVar1 = (ulong)(iVar2 - 1U) + 1;
        uVar9 = uVar1 & 0x1fffffffe;
        lVar7 = uVar10 * 0x60;
        uVar10 = uVar10 - uVar9;
        pcVar11 = (char *)((long)__s + lVar7 + -0x61);
        uVar12 = uVar9;
        do {
          if (pcVar11[0x60] == '\0') {
            pcVar11[0x60] = '\x01';
            cVar4 = *pcVar11;
          }
          else {
            cVar4 = *pcVar11;
          }
          if (cVar4 == '\0') {
            *pcVar11 = '\x01';
          }
          uVar12 = uVar12 - 2;
          pcVar11 = pcVar11 + -0xc0;
        } while (uVar12 != 0);
        if (uVar1 == uVar9) goto LAB_00d87e98;
      }
      lVar7 = uVar10 * 0x60 + -1;
      do {
        if (*(char *)((long)__s + lVar7) == '\0') {
          *(undefined1 *)((long)__s + lVar7) = 1;
        }
        lVar7 = lVar7 + -0x60;
        uVar3 = (int)uVar10 - 1;
        uVar10 = (ulong)uVar3;
      } while (uVar3 != 0);
    }
  }
LAB_00d87e98:
  if (iVar6 != 0) {
    memset(__s,0,(long)(iVar6 * 0x60));
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

