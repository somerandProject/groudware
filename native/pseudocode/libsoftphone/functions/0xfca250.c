// rea decompile_all
// name: FUN_00fca250
// address: 0xfca250
// body: available
// range: 0xfca250-0xfca567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fca250(int param_1,char *param_2)

{
  uint uVar1;
  char *__s;
  int iVar2;
  size_t sVar3;
  undefined8 uVar4;
  char *pcVar5;
  int iVar6;
  undefined1 auStack_e0 [16];
  uint local_d0;
  
  pcVar5 = DAT_0146b718;
  DAT_0146b948 = DAT_0146b718;
  if (DAT_0146b950 == (char *)0x0) {
    DAT_0146b950 = getenv("SQLITE_TMPDIR");
  }
  if (DAT_0146b958 == (char *)0x0) {
    DAT_0146b958 = getenv("TMPDIR");
  }
  if ((((((pcVar5 == (char *)0x0) ||
         (iVar2 = (*(code *)PTR_stat_0141c098)(pcVar5,auStack_e0), iVar2 != 0)) ||
        ((local_d0 & 0xf000) != 0x4000)) ||
       (iVar2 = (*(code *)PTR_access_0141c068)(pcVar5,7), iVar2 != 0)) &&
      (((pcVar5 = DAT_0146b950, DAT_0146b950 == (char *)0x0 ||
        (iVar2 = (*(code *)PTR_stat_0141c098)(DAT_0146b950,auStack_e0), iVar2 != 0)) ||
       (((local_d0 & 0xf000) != 0x4000 ||
        (iVar2 = (*(code *)PTR_access_0141c068)(pcVar5,7), iVar2 != 0)))))) &&
     (((pcVar5 = DAT_0146b958, DAT_0146b958 == (char *)0x0 ||
       (iVar2 = (*(code *)PTR_stat_0141c098)(DAT_0146b958,auStack_e0), iVar2 != 0)) ||
      (((local_d0 & 0xf000) != 0x4000 ||
       (iVar2 = (*(code *)PTR_access_0141c068)(pcVar5,7), iVar2 != 0)))))) {
    iVar2 = (*(code *)PTR_stat_0141c098)("/var/tmp",auStack_e0);
    if ((iVar2 == 0) && ((local_d0 & 0xf000) == 0x4000)) {
      pcVar5 = "/var/tmp";
      iVar2 = (*(code *)PTR_access_0141c068)("/var/tmp",7);
      if (iVar2 == 0) goto LAB_00fca474;
    }
    iVar2 = (*(code *)PTR_stat_0141c098)("/usr/tmp",auStack_e0);
    if ((iVar2 == 0) && ((local_d0 & 0xf000) == 0x4000)) {
      pcVar5 = "/usr/tmp";
      iVar2 = (*(code *)PTR_access_0141c068)("/usr/tmp",7);
      if (iVar2 == 0) goto LAB_00fca474;
    }
    iVar2 = (*(code *)PTR_stat_0141c098)(&DAT_002b84f7,auStack_e0);
    if ((iVar2 == 0) && ((local_d0 & 0xf000) == 0x4000)) {
      pcVar5 = "/tmp";
      iVar2 = (*(code *)PTR_access_0141c068)(&DAT_002b84f7,7);
      if (iVar2 == 0) goto LAB_00fca474;
    }
    pcVar5 = (char *)0x0;
  }
LAB_00fca474:
  __s = ".";
  if (pcVar5 != (char *)0x0) {
    __s = pcVar5;
  }
  sVar3 = strlen(__s);
  if (sVar3 + 0x19 < (ulong)(long)param_1) {
    do {
      FUN_00fb2b08(param_1 + -0x12,param_2,"%s/etilqs_",__s);
      sVar3 = strlen(param_2);
      FUN_00fb2c8c(0xf,param_2 + (sVar3 & 0xffffffff));
      iVar2 = 0;
      do {
        iVar6 = (int)sVar3;
        uVar1 = iVar6 + iVar2;
        iVar2 = iVar2 + 1;
        param_2[uVar1] =
             "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"
             [(ulong)((uint)(byte)param_2[uVar1] + (((byte)param_2[uVar1] >> 1) / 0x1f) * -0x3e) &
              0xff];
      } while (iVar2 != 0xf);
      param_2[iVar6 + 0xf] = '\0';
      param_2[iVar6 + 0x10] = '\0';
      iVar2 = (*(code *)PTR_access_0141c068)(param_2,0);
    } while (iVar2 == 0);
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}

