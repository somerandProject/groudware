// rea decompile_all
// name: FUN_011b1060
// address: 0x11b1060
// body: available
// range: 0x11b1060-0x11b1243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_011b1060(undefined4 param_1,short param_2,undefined8 param_3,undefined8 *param_4,long param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  char *__s;
  char *pcVar7;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  uint local_c0;
  char *local_b8;
  char acStack_b0 [48];
  char *local_80;
  uint local_78;
  char *local_70;
  uint local_68;
  
  uVar3 = *(uint *)(param_4 + 1);
  pcVar7 = (char *)*param_4;
  uVar2 = uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
  local_78 = uVar2;
  if ((int)uVar3 < 1) {
    __s = (char *)0x0;
    local_80 = (char *)0x0;
    if (-1 < (int)uVar3) goto LAB_011b10d0;
  }
  else {
    local_80 = operator_new__((ulong)uVar2);
LAB_011b10d0:
    __s = local_80;
    local_70 = pcVar7;
    local_68 = uVar3;
    FUN_0070e68c(&local_80,&local_70);
  }
  local_c0 = uVar2;
  local_b8 = __s;
  if (0x3a < uVar2) {
                    /* try { // try from 011b1104 to 011b110f has its CatchHandler @ 011b1248 */
    local_70 = __s;
    local_68 = uVar2;
    FUN_011ec4c4(&local_80,&local_70,param_5 + 0x260);
    local_70 = (char *)((ulong)local_70 & 0xffffffffffff0000);
    if ((*__s == '\0') && (__s[1] == '\x02')) {
      lVar6 = 0;
      lVar1 = (ulong)(uVar2 - 0x33) + 1;
      do {
        if (lVar1 + lVar6 == 1) goto LAB_011b1154;
        lVar4 = lVar6 + lVar1;
        lVar6 = lVar6 + -1;
      } while (__s[lVar4] != '\0');
      if ((int)lVar6 == 0) {
LAB_011b1154:
        if (__s[(long)(int)uVar2 + -0x31] == '\0') {
          local_d0 = __s + (long)(int)uVar2 + -0x30;
          local_c8 = 0x30;
                    /* try { // try from 011b117c to 011b118b has its CatchHandler @ 011b1244 */
          uVar5 = FUN_01199c80(&local_70,param_1,&local_d0,0);
          if (((uVar5 & 1) != 0) && ((short)local_70 == param_2)) {
            local_80 = acStack_b0;
            local_78 = 0x30;
            local_70 = __s;
            local_68 = uVar2;
            FUN_0070e430(&local_80,&local_70);
            goto LAB_011b11dc;
          }
        }
      }
    }
  }
  local_e0 = acStack_b0;
  local_d8 = 0x30;
                    /* try { // try from 011b11d4 to 011b11db has its CatchHandler @ 011b1248 */
  FUN_0120228c(&local_e0);
LAB_011b11dc:
  if (0 < (int)uVar3) {
    memset(__s,0,(ulong)uVar2);
    __s = local_b8;
  }
  if (__s != (char *)0x0) {
    operator_delete__(__s);
  }
  local_f0 = acStack_b0;
  local_e8 = 0x30;
  FUN_011b0f98(param_3,&local_f0);
  return 0xffff;
}

