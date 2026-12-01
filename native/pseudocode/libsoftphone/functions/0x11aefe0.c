// rea decompile_all
// name: FUN_011aefe0
// address: 0x11aefe0
// body: available
// range: 0x11aefe0-0x11af19f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_011aefe0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  char *__s;
  undefined8 uVar10;
  char *local_a0;
  uint local_98;
  uint local_90;
  char *local_88;
  char *local_80;
  uint local_78;
  undefined8 local_70;
  uint local_68;
  
  uVar2 = *(uint *)(param_2 + 1);
  uVar10 = *param_2;
  uVar1 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
  local_78 = uVar1;
  if ((int)uVar2 < 1) {
    __s = (char *)0x0;
    local_80 = (char *)0x0;
    if (-1 < (int)uVar2) goto LAB_011af04c;
  }
  else {
                    /* try { // try from 011af020 to 011af027 has its CatchHandler @ 011af1a0 */
    local_80 = operator_new__((ulong)uVar1);
LAB_011af04c:
    __s = local_80;
    local_70 = uVar10;
    local_68 = uVar2;
    FUN_0070e68c(&local_80,&local_70);
  }
                    /* try { // try from 011af078 to 011af083 has its CatchHandler @ 011af1ac */
  local_a0 = __s;
  local_98 = uVar1;
  local_90 = uVar1;
  local_88 = __s;
  FUN_011ec9fc(&local_70,&local_a0,*param_1);
  uVar4 = *(uint *)(param_3 + 1);
  uVar3 = *(uint *)(param_4 + 1);
  iVar8 = uVar3 + uVar4;
  if (((iVar8 + 0xb <= (int)uVar1) && (*__s == '\0')) && (__s[1] == '\x01')) {
    iVar7 = iVar8 + 1;
    if (__s[(long)(int)uVar1 - (long)iVar7] == '\0') {
      lVar9 = 0;
      do {
        if (-lVar9 == (long)iVar7) goto LAB_011af14c;
        lVar5 = lVar9 + (long)iVar7 + 1;
        lVar9 = lVar9 + -1;
      } while (__s[lVar5] == -1);
      if ((int)lVar9 == 0) {
LAB_011af14c:
        if (-1 < (int)uVar3) {
          if (uVar4 != 0) {
            iVar7 = memcmp(__s + ((long)(int)uVar1 - (long)iVar8),(void *)*param_3,(long)(int)uVar4)
            ;
            bVar6 = false;
            if ((iVar7 != 0) || ((int)uVar4 < 0)) goto LAB_011af0cc;
          }
          if (uVar3 == 0) {
            bVar6 = true;
          }
          else {
            iVar8 = memcmp(__s + ((long)(int)uVar1 - (long)iVar8) + uVar4,(void *)*param_4,
                           (ulong)uVar3);
            bVar6 = iVar8 == 0;
          }
          goto LAB_011af0cc;
        }
      }
    }
  }
  bVar6 = false;
LAB_011af0cc:
  if (0 < (int)uVar2) {
    memset(__s,0,(ulong)uVar1);
    __s = local_88;
  }
  if (__s != (char *)0x0) {
    operator_delete__(__s);
  }
  return bVar6;
}

