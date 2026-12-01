// rea decompile_all
// name: FUN_01031b68
// address: 0x1031b68
// body: available
// range: 0x1031b68-0x1031cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_01031b68(long *param_1,long param_2,int param_3,uint param_4)

{
  char *pcVar1;
  undefined1 *__dest;
  uint uVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  void *__src;
  long lVar7;
  ulong __n;
  
  lVar7 = *param_1;
  puVar4 = (undefined1 *)FUN_00fb9b4c(lVar7,0x49);
  if (puVar4 != (undefined1 *)0x0) {
    *puVar4 = 0x9f;
    *(undefined2 *)(puVar4 + 0x32) = 0xffff;
    puVar4[0x48] = 0;
    *(undefined1 **)(puVar4 + 8) = puVar4 + 0x48;
    *(undefined4 *)(puVar4 + 0x28) = 1;
    if (((param_4 >> 0xf & 1) == 0) && ((uint)*(ushort *)(param_2 + 0x3c) != (param_4 & 0xffff))) {
      lVar6 = *(long *)(param_2 + 8) + ((ulong)param_4 & 0xffff) * 0x30;
      uVar3 = *(undefined1 *)(lVar6 + 0x29);
      __src = *(void **)(lVar6 + 0x20);
      *(int *)(puVar4 + 0x2c) = param_3 + (short)param_4 + 1;
      puVar4[1] = uVar3;
      if ((__src != (void *)0x0) ||
         (__src = (void *)**(long **)(lVar7 + 0x10), __src != (void *)0x0)) {
        lVar7 = 0;
        do {
          pcVar1 = (char *)((long)__src + lVar7);
          lVar7 = lVar7 + 1;
        } while (*pcVar1 != '\0');
        __n = (ulong)((int)lVar7 - 1) & 0x3fffffff;
        if (((int)__n != 0) &&
           (puVar5 = (undefined1 *)FUN_00fb9b4c(*param_1,(int)__n + 0x49),
           puVar5 != (undefined1 *)0x0)) {
          __dest = puVar5 + 0x48;
          *puVar5 = 0x5f;
          *(undefined2 *)(puVar5 + 0x32) = 0xffff;
          *(undefined1 **)(puVar5 + 8) = __dest;
          memcpy(__dest,__src,__n);
          uVar2 = *(uint *)(puVar5 + 4);
          __dest[__n] = 0;
          *(undefined1 **)(puVar5 + 0x10) = puVar4;
          *(undefined4 *)(puVar5 + 0x28) = 1;
          *(uint *)(puVar5 + 4) = uVar2 | 0x1100;
          puVar4 = puVar5;
        }
      }
    }
    else {
      *(int *)(puVar4 + 0x2c) = param_3;
      puVar4[1] = 0x44;
    }
  }
  return puVar4;
}

