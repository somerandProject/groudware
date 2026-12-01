// rea decompile_all
// name: cz::acrobits::content::GuiContext::getContext
// address: 0x803ca8
// body: available
// range: 0x803ca8-0x803cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::content::GuiContext::getContext() const */

undefined8 __thiscall cz::acrobits::content::GuiContext::getContext(GuiContext *this)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  char *pcStack_1b0;
  undefined4 uStack_1a8;
  char *pcStack_1a0;
  undefined4 uStack_198;
  char *pcStack_190;
  undefined8 uStack_188;
  char *pcStack_160;
  undefined8 auStack_158 [35];
  
  lVar1 = FUN_006b5b9c(this + 8);
  pcStack_160 = "Dereferencing nullptr";
  auStack_158[0] = CONCAT44(auStack_158[0]._4_4_,0x15);
  pcStack_190 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Pointer.cpp";
  uStack_188 = 0x830000003f;
  FUN_0064e7cc(lVar1 == 0,&pcStack_160,&pcStack_190);
  if (*(int *)(lVar1 + 8) == 0) {
    uVar3 = __cxa_allocate_exception(0x120);
    pcStack_1a0 = "Cannot mutate read-only pointer";
    uStack_198 = 0x1f;
    FUN_006590c0(&pcStack_190,&pcStack_1a0);
    FUN_012a0cac(&pcStack_160,&pcStack_190);
    lVar1 = *(long *)(pcStack_160 + -0x20);
    *(char **)((long)auStack_158 + lVar1) =
         "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Pointer.cpp";
    *(undefined8 *)((long)auStack_158 + lVar1 + 8) = 0x10b0000003f;
    FUN_012a1748(uVar3,&pcStack_160);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar3,&PTR_PTR_013fa050,FUN_012a188c);
  }
  puVar2 = (undefined8 *)FUN_006b5b9c(this + 8);
  pcStack_1b0 = "Dereferencing nullptr";
  uStack_1a8 = 0x15;
  pcStack_160 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Pointer.cpp";
  auStack_158[0] = 0x10e0000003f;
  FUN_0064e7cc(puVar2 == (undefined8 *)0x0,&pcStack_1b0,&pcStack_160);
  return *puVar2;
}

