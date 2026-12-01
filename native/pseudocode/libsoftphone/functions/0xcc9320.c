// rea decompile_all
// name: FUN_00cc9320
// address: 0xcc9320
// body: available
// range: 0xcc9320-0xcc94bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00cc9320(undefined8 *param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  void *__s2;
  void *pvVar8;
  uint uVar9;
  uint uVar10;
  
  pvVar8 = (void *)*param_1;
  uVar1 = *(uint *)(param_1 + 1);
  __s2 = pvVar8;
  uVar10 = uVar1;
  do {
    uVar5 = uVar10;
    if (8 < (int)uVar10) {
      uVar5 = 0;
      uVar7 = 9;
      do {
        uVar6 = (long)(int)uVar7 - 1;
        if (*(char *)((long)__s2 + (long)(int)uVar6 + (long)(int)uVar5) !=
            "\nReceived packet."[(long)(int)uVar7 + 0x11]) {
          if (uVar5 == uVar10 - 9) {
            uVar5 = uVar10;
            break;
          }
          uVar5 = uVar5 + 1;
          uVar6 = 9;
        }
        uVar7 = uVar6 & 0xffffffff;
      } while ((int)uVar6 != 0);
    }
    iVar3 = uVar10 - uVar5;
    if ((iVar3 == 0) || (iVar3 < 0xb)) {
      return 0;
    }
    uVar9 = 0;
    uVar10 = iVar3 - 9;
    __s2 = (void *)((long)__s2 + (long)(int)uVar5 + 9);
    uVar7 = 2;
    do {
      uVar6 = (long)(int)uVar7 - 1;
      if (*(char *)((long)__s2 + (long)(int)uVar6 + (long)(int)uVar9) !=
          "not honoring the delete - original sender %{} differs from %{}\n"
          [(long)(int)uVar7 + 0x3f]) {
        if (uVar9 == iVar3 - 0xbU) {
          return 0;
        }
        uVar9 = uVar9 + 1;
        uVar6 = 2;
      }
      uVar7 = uVar6 & 0xffffffff;
    } while ((int)uVar6 != 0);
    if (uVar9 == uVar10) {
      return 0;
    }
    if (1 < (int)uVar9) {
      bVar2 = *(byte *)((long)__s2 + (ulong)(uVar9 - 1));
      if ((((bVar2 < 0x2c) && ((1L << ((ulong)bVar2 & 0x3f) & 0x81800000000U) != 0)) &&
          ((int)(uVar9 + 5) <= (int)uVar1)) &&
         ((((int)uVar9 <= (int)(uVar1 - 4) &&
           (iVar4 = memcmp((void *)((long)pvVar8 + 5),__s2,(ulong)(uVar9 - 1)), iVar4 == 0)) &&
          (*(char *)((long)pvVar8 + (ulong)uVar9 + 4) == ' ')))) {
        return (uVar1 - iVar3) + uVar9 + 0xb;
      }
    }
  } while( true );
}

